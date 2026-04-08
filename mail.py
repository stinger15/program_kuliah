import smtplib, ssl
from email.mime.text import MIMEText
from email.mime.multipart import MIMEMultipart

sender_email = "ferdiannikolas0577@gmail.com"
receiver_email= "ferdiannicholas15@gmail.com"
password = r"ferdian3221"


message = MIMEMultipart("alternative")
message["subject"] = "multipart test"
message["From"] = sender_email
message["To"] = receiver_email

text = """\
HI
This is Python massage from me 
"""
html = """\
    <html>
        <body>
            <p>HI<br>
            This is python massage<br>
            </p>
        </body>
    </html>
"""
part1 = MIMEText(text, "plain")
part2 = MIMEText(html, "html")

message.attach(part1)
message.attach(part2)

context = ssl.create_default_context()
with smtplib.SMTP("smtp.gmail.com", 465) as server:
    server.login(sender_email, password)
    server.sendmail(
        sender_email, receiver_email, message.as_string()
    )
    server.quit()