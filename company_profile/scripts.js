document.querySelector("form").addEventListener("submit", function (event) {
    event.preventDefault(); // Mencegah reload halaman

    let formData = new FormData(this);

    fetch("send-email.php", {
        method: "POST",
        body: formData
    })
    .then(response => response.text())
    .then(data => {
        if (data === "success") {
            alert("Pesan berhasil dikirim!");
            document.querySelector("form").reset();
        } else {
            alert("Terjadi kesalahan, coba lagi!");
        }
    })
    .catch(error => {
        console.error("Error:", error);
        alert("Terjadi kesalahan, coba lagi!");
    });
});
