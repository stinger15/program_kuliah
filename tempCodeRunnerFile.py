import smtplib, ssl
from email.mime.text import MIMEText
from email.mime.multipart import MIMEMultipart

sender_email = "ferdiannicholas15@gmail.com"
receiver_email= "ferdiannikolas0577@gmail.com"
password = input("stinger3221")



message = MIMEMultipart("alternative")
message["subject"] = "multipart test"
message["From"] = sender_email
message["To"] = receiver_email

text = """\
HI
This is Python massage from me 
"""
part1 = MIMEText(text, "plain")

context = ssl.create_default_context()
with smtplib.SMTP_SSL("smtp.gmail.com", 465, context=context)
    server.login(sender_email, password)
    server.sendmail(
        sender_mail, receiver_email, message.as_string()
    )