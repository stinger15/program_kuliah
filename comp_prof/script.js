// Validasi Formulir
document.getElementById('contactForm').addEventListener('submit', function(event) {
    const email = document.getElementById('email').value;
    const error = document.getElementById('error');
    const emailPattern = /^[^ ]+@[^ ]+\.[a-z]{2,3}$/;

    if (!email.match(emailPattern)) {
        error.style.display = 'block';
        event.preventDefault();
    } else {
        error.style.display = 'none';
    }
});
// Fungsi untuk menampilkan animasi saat bagian muncul di layar
document.addEventListener("DOMContentLoaded", function() {
    const sections = document.querySelectorAll("h2");

    function checkScroll() {
        sections.forEach((section) => {
            const position = section.getBoundingClientRect().top;
            const windowHeight = window.innerHeight;

            if (position < windowHeight - 50) {
                section.style.opacity = "1";
                section.style.animation = "slideInRight 1s ease-out forwards";
            }
        });
    }

    window.addEventListener("scroll", checkScroll);
    checkScroll(); // Cek saat halaman pertama kali dimuat
});
document.addEventListener("DOMContentLoaded", function() {
    document.body.classList.add("loaded");
});
function toggleNav() {
    let nav = document.getElementById("nav-menu");
    let toggleBtn = document.querySelector(".nav-toggle");

    if (nav.style.display === "none" || nav.style.display === "") {
        nav.style.display = "flex";  
        toggleBtn.textContent = "✖"; 
    } else {
        nav.style.display = "none";  
        toggleBtn.textContent = "☰"; 
    }
}



