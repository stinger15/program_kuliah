import phonenumbers
from phonenumbers import geocoder

phone_number1 = phonenumbers.parse("+6281911158575")
phone_number2 = phonenumbers.parse("+6281212009058")

print("\nphone numbers location\n")
print(geocoder.description_for_number(phone_number1,"en"))
print(geocoder.description_for_number(phone_number2,"en"))