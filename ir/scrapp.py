import nltk
import urllib
import bs4 as bs
import pandas as pd
import re
from nltk.corpus import stopwords
#nltk.download('stopwords')

source = urllib.request.urlopen('https://kopikita.id/category/coffee-productions/').read()
soup = bs.BeautifulSoup(source, features="lxml")
soup.text