from scrapy.spiders import CrawlSpider, Rule
from scrapy.linkextractors import LinkExtractor
import scrapy
from bs4 import BeautifulSoup

class crawlingSpider(CrawlSpider):
    name = "mycrawl"
    allowed_domains = ["www.piss-ktb.com"]
    start_urls = ["https://www.piss-ktb.com/"]
    
    
    rules = (
        Rule(LinkExtractor(allow = "search/label/Fiqih%20Sosial")),
        Rule(LinkExtractor(allow = "search", deny = "label"), callback="parse_item")

    )
