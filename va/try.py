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

print('I am grey Your personal assistant')

engine=pyttsx3.init()
voices=engine.getProperty('voices')
engine.setProperty('voice','voices[1].id')

def speak(text):
    engine.say(text)
    engine.runAndWait()

def wishMe():
    hour = datetime.datetime.now().hour
    if hour>=0 and hour<12:
        speak('Hello Sir, Good Morning')
        print('Hello Sir, Good Morning')
    elif hour>=12 and hour<18:
        speak('Hello Sir, Good Afternoon')
        print('Hello Sir, Good Afternoon')
    else:
        speak('Hello Sir, Good Evening')
        print('Hello Sir, Good Evening')

def takeCommand():
        r = sr.Recognizer()
        with sr.Microphone() as source:
            print('Listening...')
            audio = r.listen(source)
        
        try:
            statement = r.recognize_google(audio,language = 'en-Us')
            print(f'said:{statement}\n')
        except Exception as e:
            speak('sorry sir, please say that again')
            return 'None'
            return statement
        speak('I am grey Your Personal assistant')
        wishMe()

if __name__ == '__main__':
    while True:
        speak('hi i am grey your personal assistant')
        wishMe()
        speak('Sir, What can i do??')
        statement = takeCommand()
        if statement == 0:
            continue
        if 'good bye' in statement or 'ok bye' in statement or 'bye grey' in statement:
            speak('ok i will shutting down, have a nice day sir')
            print('ok i will shutting down, have a nice day sir')
            break

        elif'open youtube' in statement:
            webbrowser.open_new_tab('https://www.youtube.com')
            say('opening youtube')
            time.sleep(5)

