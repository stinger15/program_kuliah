#Latihan 3
#sendirian
import csv
import requests
from bs4 import BeautifulSoup

def extract_post_data(url):
    response = requests.get(url)
    soup = BeautifulSoup(response.text, 'html.parser')

    post_list = soup.find_all('div', {'class': 'post-body'})

    for post in post_list:
        post_url = post.find('a')['href']
        if post_url in processed_posts:
            continue
        processed_posts.add(post_url)

        title = post.find('h2').text.strip()
        question_element = post.find('p', {'class': 'post-title'})
        if question_element is not None:
            question = question_element.text.strip()
        else:
            question = ''
        answer_element = post.find('div', {'class': 'post-content'})
        if answer_element is not None:
            answer = answer_element.text.strip()
        else:
            answer = ''

       #data = [title, question, answer]
       # with open('output.csv', 'a', newline='', encoding='utf-8') as f:
          #  writer = csv.writer(f)
          #  writer.writerow(data)

#processed_posts = set()

def crawl_pages(base_url, num_pages):
    for i in range(num_pages):
        url = f"{base_url}&start={i*7}"
        extract_post_data(url)

base_url = 'https://www.piss-ktb.com/search/label/Dzikir%20Doa?updated-max=2021-05-03T13%3A05%3A00%2B07%3A00&max-results=7'
num_pages = 200 // 7
crawl_pages(base_url, num_pages)