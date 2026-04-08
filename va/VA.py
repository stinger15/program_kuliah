import speech_recognition as sr
import pyttsx3
import datetime
import wikipedia
import webbrowser
import os
import time
import subprocess
from ecapture import ecapture as ec
import wolframalpha
import json
import requests
import random
import glob
import openai


print('I am kumi Your personal assistant')

engine=pyttsx3.init()
voices=engine.getProperty('voices')
engine.setProperty('voice','voices[0].id')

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

#def wakeWord(text):
#    wake_word=['hey grey','hello grey','grey are you there']
#    text= text.lower()
#def greeting(text):
#    greeting_inputs:['hi','hey','hello']
#    greeting_responses:['Hello sir','Hi Sir','Yes Sir']

def takeCommand():
        r = sr.Recognizer()
        with sr.Microphone() as source:
            print('Listening...')
            r.pause_threshold = 0.7
            audio = r.listen(source)
        try:
            print("recognizing...")
            statement = r.recognize_google(audio,language = 'en-in')
            print(statement, Query)
        except Exception as e:
            print(e)
            say('sorry sir, please say that again')
            return 'None'
        return statement

def tellTime(self):
    time = str(datetime.datetime.now())
    print(time)
    hour = time[11:13]
    min = time[14:16]
    self.Speak(self, "The time is" + hour + "Hours and" + min + "Minutes")

def tellDay():
    day = datetime.datetime.today().weekday() + 1

    Day_dict = {1: 'Monday', 2: 'Tuesday', 3: 'Wednesday', 4: 'Thursday', 5: 'Friday', 6: 'Saturday', 7: 'Sunday'}
    if day in Day_dict.keys():
        day_of_the_week = Day_dict[day]
        print(day_of_the_week)
        speak("it's " + day_of_the_week)

paths = {
    'discord': "C:\\Users\\ferdi\\AppData\\Local\\Discord\\Update.exe",
    'steam': "D:\Ferdian New\steam\steam.exe",
    'word': "C:\\Program Files (x86)\\Microsoft Office\\root\\Office16\\WINWORD.exe",
    'excel': "C:\\Program Files (x86)\\Microsoft Office\\root\\Office16\\EXCEL.exe",
    'docum': "C:\\Users\\ferdi\\Documents",
    'ppt': "C:\\Program Files (x86)\\Microsoft Office\\root\\Office16\\POWERPNT.exe",
    'music_dir': "C:\\Users\\ferdi\AppData\\Roaming\\Spotify\\Spotify.exe"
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
        
        elif'open youtube' in statement:
            webbrowser.open_new_tab('https://www.youtube.com')
            say('opening youtube')
            time.sleep(5)

        elif'open google' in statement:
            webbrowser.open_new_tab('https://www.google.com')
            say('Opening google')
            time.sleep(5)

        elif'open gmail' in statement:
            webbrowser.open_new_tab('https://mail.google.com/mail/u/0/#inbox')
            say('opening gmail')
            time.sleep(5)

        elif'search' in statement:
            statement = statement.replace('search','')
            webbrowser.open_new_tab(statement)
            time.sleep(5)
        
        elif'open discord' in statement:
            os.startfile(paths['discord'])
            say('opening discord...')
            time.sleep(5)
        
        elif'open steam' in statement:
            os.startfile(paths['steam'])
            say('opening steam...')
            time.sleep(5)
        
        elif'open microsoft word' in statement:
            os.startfile(paths['word'])
            say('opening microsoft word...')
            time.sleep(5)

        elif'open microsoft excel' in statement:
            os.startfile(paths['excel'])
            say('opening microsft excel...')
            time.sleep(5)
        
        elif'open powerpoint' in statement:
            os.startfile(paths['ppt'])
            say('opening powerpoint...')
            time.sleep(5)

        elif'open my document' in statement:
            os.startfile(paths['docum'])
            say('opening your document...')
            time.sleep(5)
        
        elif'weather' in statement:
            api_key = '3c1f5f5e2c19d01398a032d239243c36'
            base_url = 'https://api.openweathermap.org/data/2.5/weather?'
            say('what`s the city name')
            city_name=takeCommand()
            complete_url=base_url+'appid='+api_key+'&q='+city_name
            response = requests.get(complete_url)
            x=response.json()
            if x['cod']!='404':
                y = x['main']
                current_temperature = y['temp']
                current_humidiy = y['humidity']
                z = x['weather']
                weather_description = z[0]['description']
                say(' Temperature in kelvin unit is ' +
                str(current_temperature) +
                '\n humidity in percentage is ' +
                str(current_humidiy) +
                '\n description ' +
                str(weather_description))
                print(' Temperature in kelvin unit = ' +
                str(current_temperature) +
                '\n humidity (in percentage) = ' +
                str(current_humidiy) +
                '\n description = ' +
                str(weather_description))
            else:
                say(' City Not Found ')
        
        elif'open spotify' in statement:
            os.startfile(paths['music_dir'])
            say('opening your spotify sir...')
            time.sleep(10)

        elif'what day it is' in statement:
            tellDay()
            time.sleep(10)

        elif'what time it is' in statement:
            tellTime()
            time.sleep(10)
