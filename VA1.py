import os
import glob
import openai
import textract
## sk-GyxMM5gH2rTkA1TMWDeuhT3BlbkFJbFwQHojjL5VIltlYjgAI
class chatbot:
    def __init__(self):
        self.openai_api_key = os.getenv("OpenAI_API_KEY")
        self.chat_history = []
    
    def append_to_chat_history(self, message):
        self.chat_history.append(message)
    
    def read_personal_file(self, file_path):
        try:
            text = textract.process(file_path).decode("utf-8")
            return text
        except Exception as e:
            print(f"error reading file {file_path}:{e} ")
            return ""
    
    def collect_user_data(self):
        data_directory="./data"
        data_files = glob.glob(os.path.join(data_directory, "*.*"))

        user_data:""
        for file in data_files:
            