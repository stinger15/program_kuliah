from scrapy.spiders import CrawlSpider, Rule
from scrapy.linkextractors import LinkExtractor
import scrapy
from bs4 import BeautifulSoup

class crawlingSpider(CrawlSpider):
    name = "mycrawling"
    allowed_domains = ["www.piss-ktb.com"]
    start_urls = ["https://www.piss-ktb.com/"]
    
    
    rules = (
        Rule(LinkExtractor(allow = "search/label/Fiqih%20Shalat")),
    )

    def parse(self, response):
        # Mengambil link ke halaman pertanyaan dari halaman utama
        question_links = response.css('.post-snippet h3.post-title a::attr(href)').extract()
        yield from response.follow_all(question_links, self.parse_question)

        # Cek apakah sudah mencapai jumlah pertanyaan yang diinginkan
        if len(question_links) >= 200:
            return

        # Mengambil link ke halaman berikutnya jika belum mencapai 200 pertanyaan
        next_page = response.css('a.blog-pager-older-link::attr(href)').extract_first()
        if next_page:
            yield response.follow(next_page, self.parse)

    def parse_question(self, response):
        # Mengambil pertanyaan dari halaman pertanyaan
        question = response.css('.post-title.single-post-title::text').get()
        
        # Mengambil jawaban dari halaman pertanyaan
        answer = response.css('.post-body.single-post-body p::text').getall()
        
        # Menggabungkan jawaban menjadi satu teks
        answer_text = ' '.join(answer).strip() if answer else None
        
        # Membersihkan data dari whitespace dan karakter yang tidak diinginkan
        question = question.strip() if question else None
        answer_text = answer_text.strip() if answer_text else None

        # Memastikan pertanyaan dan jawaban tidak kosong sebelum disimpan
        if question and answer_text:
            yield {
                'question': question,
                'answer': answer_text
            }
