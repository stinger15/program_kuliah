import requests
from bs4 import BeautifulSoup
import csv

# Fungsi untuk melakukan crawling
def crawl_piss_ktb(url):
    # Mendapatkan konten halaman web
    response = requests.get(url)
    soup = BeautifulSoup(response.content, 'html.parser')

    # Inisialisasi list untuk menyimpan data
    data = []

    # Menemukan semua elemen berita
    articles = soup.find_all('div', class_='post')

    # Menelusuri setiap elemen berita dan mengekstrak informasi yang dibutuhkan
    for article in articles:
        title = article.find('h2', class_='post-title').text.strip()
        content = article.find('div', class_='post-body').text.strip()
        date = article.find('span', class_='post-date').text.strip()
        
        # Menyimpan data ke dalam list
        data.append([title, content, date])

    return data

# Fungsi untuk menyimpan data ke dalam file CSV
def save_to_csv(data, filename):
    with open(filename, 'w', newline='', encoding='utf-8') as file:
        writer = csv.writer(file)
        writer.writerow(['Title', 'Content', 'Date'])
        writer.writerows(data)

# URL target
url = 'https://www.piss-ktb.com/search/label/Dzikir%20Doa?updated-max=2021-05-03T13%3A05%3A00%2B07%3A00&max-results=7'

# Melakukan crawling
data = crawl_piss_ktb(url)

# Menyimpan data ke dalam file CSV
save_to_csv(data, 'output.csv')

print("Crawling selesai. Data disimpan dalam file piss_ktb_dzikir_doa.csv")
