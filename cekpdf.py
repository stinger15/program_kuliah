import fitz
import re

def detect_phishing_links_in_pdf(pdf_path):
    suspicious_links = set()

    try:
        # Buka file PDF
        doc = fitz.open(pdf_path)

        # Loop melalui setiap halaman
        for page_number in range(len(doc)):
            page = doc.load_page(page_number)
            links = page.get_links()

            # Cek setiap tautan
            for link in links:
                url = link["uri"]
                if is_suspicious_url(url):
                    suspicious_links.add(url)

        # Tutup file PDF
        doc.close()
    except Exception as e:
        print(f"Error: {e}")

    return suspicious_links

def is_suspicious_url(url):
    # Contoh pengujian sederhana untuk URL phishing
    # Anda mungkin ingin memperluas ini dengan aturan yang lebih canggih
    # Misalnya, menggunakan daftar hitam domain atau analisis NLP pada teks URL
    suspicious_patterns = [
        r"https?://(www\.)?example\.com",
        r"https?://(www\.)?phishywebsite\.com",
        # Tambahkan pola-pola lain yang mencurigakan di sini
    ]

    for pattern in suspicious_patterns:
        if re.search(pattern, url):
            return True

    return False

# Contoh pemanggilan fungsi
pdf_path = "Undangan_pernikahan.pdf"  # Ganti dengan path ke file PDF Anda
suspicious_links = detect_phishing_links_in_pdf(pdf_path)
if suspicious_links:
    print("Tautan phishing yang dicurigai dalam file PDF:")
    for link in suspicious_links:
        print(link)
else:
    print("Tidak ada tautan phishing yang ditemukan dalam file PDF.")
