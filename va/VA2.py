import speech_recognition as sr
import pyttsx3
import datetime
import wikipedia
import webbrowser
import os
import time
import subprocess
import requests

print('I am kumi Your personal assistant')

engine = pyttsx3.init()
voices = engine.getProperty('voices')
engine.setProperty('voice', voices[0].id)

def say(audio):
    engine.say(audio)
    engine.runAndWait()

def wishMe():
    hour = datetime.datetime.now().hour
    if hour>=0 and hour<12:
        say('Hello Sir, Good Morning')
        print('Hello Sir, Good Morning')
    elif hour>=12 and hour<18:
        say('Hello Sir, Good Afternoon')
        print('Hello Sir, Good Afternoon')
    else:
        say('Hello Sir, Good Evening')
        print('Hello Sir, Good Evening')

def takeCommand():
    r = sr.Recognizer()
    with sr.Microphone() as source:
        print('Listening...')
        r.pause_threshold = 0.7
        audio = r.listen(source)
    try:
        print("recognizing...")
        statement = r.recognize_google(audio,language = 'en-in')
        print(statement)
    except Exception as e:
        print(e)
        say('sorry sir, please say that again')
        return 'None'
    return statement

def tellTime():
    now = datetime.datetime.now().strftime("%H:%M")
    say("The time is " + now)
    print("The time is " + now)

def tellDay():
    day = datetime.datetime.today().strftime("%A")
    say("it's " + day)
    print("it's " + day)

# Path / Command untuk Ubuntu
paths = {
    'discord': "discord",
    'steam': "steam",
    'word': "libreoffice --writer",
    'excel': "libreoffice --calc",
    'ppt': "libreoffice --impress",
    'docum': os.path.expanduser("~/Documents"),
    'music': "spotify"
}

if __name__ == '__main__':
    say('Hello, i am kumi your personal assistant')
    wishMe()
    while True:
        say('Sir, What can i do??')
        statement = takeCommand().lower()
        
        if statement==0:
            continue
        
        if 'goodbye' in statement or 'ok bye' in statement or 'bye kumi' in statement:
            say('ok i will shutting down, have a nice day sir')
            print('ok i will shutting down, have a nice day sir')
            break
        
        if 'wikipedia' in statement:
            say('Searching wikipedia...')
            statement = statement.replace('wikipedia','')
            results = wikipedia.summary(statement, sentences = 3)
            say('According to wikipedia')
            print(results)
            say(results)
        
        elif 'open youtube' in statement:
            webbrowser.open_new_tab('https://www.youtube.com')
            say('opening youtube')
            time.sleep(2)

        elif 'open google' in statement:
            webbrowser.open_new_tab('https://www.google.com')
            say('Opening google')
            time.sleep(2)

        elif 'open gmail' in statement:
            webbrowser.open_new_tab('https://mail.google.com/mail/u/0/#inbox')
            say('opening gmail')
            time.sleep(2)

        elif 'search' in statement:
            statement = statement.replace('search','')
            webbrowser.open_new_tab("https://www.google.com/search?q=" + statement)
            time.sleep(2)
        
        elif 'open discord' in statement:
            subprocess.Popen(paths['discord'], shell=True)
            say('opening discord...')
        
        elif 'open steam' in statement:
            subprocess.Popen(paths['steam'], shell=True)
            say('opening steam...')
        
        elif 'open microsoft word' in statement or 'open word' in statement:
            subprocess.Popen(paths['word'], shell=True)
            say('opening writer...')
        
        elif 'open microsoft excel' in statement or 'open excel' in statement:
            subprocess.Popen(paths['excel'], shell=True)
            say('opening calc...')
        
        elif 'open powerpoint' in statement:
            subprocess.Popen(paths['ppt'], shell=True)
            say('opening impress...')
        
        elif 'open my document' in statement:
            subprocess.Popen(["xdg-open", paths['docum']])
            say('opening your document...')
        
        elif 'open spotify' in statement:
            subprocess.Popen(paths['music'], shell=True)
            say('opening your spotify sir...')
        
        elif 'weather' in statement:
            api_key = 'YOUR_API_KEY'  # ganti dengan API key openweathermap
            base_url = 'https://api.openweathermap.org/data/2.5/weather?'
            say('what`s the city name')
            city_name = takeCommand()
            complete_url = base_url+'appid='+api_key+'&q='+city_name
            response = requests.get(complete_url)
            x=response.json()
            if x['cod']!='404':
                y = x['main']
                current_temperature = y['temp']
                current_humidiy = y['humidity']
                z = x['weather']
                weather_description = z[0]['description']
                say('Temperature is ' + str(current_temperature) + ' Kelvin')
                say('Humidity is ' + str(current_humidiy) + ' percent')
                say('Weather description: ' + str(weather_description))
                print(x)
            else:
                say('City Not Found ')
        
        elif 'what day it is' in statement:
            tellDay()
        
        elif 'what time it is' in statement:
            tellTime()
