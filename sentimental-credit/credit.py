# TODO
from cs50 import get_int

length = 0
credit_card_number = 0

def main():
    while True:
        credit_card_number = get_int('Number: ')
        if credit_card_number > 0:
            break

    if (check_validity(credit_card_number)):
        print_brand(credit_card_number)
    else:
        print('INVALID')


def check_validity(credit_card_number):
    length = find_length(credit_card_number)

    return (length==13 or length==15 or length==16)and(checksum(credit_card_number)==True)


def find_length(credit_card_number):
    i = 0
    while (credit_card_number != 0):
        i += 1
        credit_card_number /= 10
    return i


def checksum(credit_card_number):
    sum = 0
    i = 0
    while (credit_card_number != 0):
        if (i % 2 == 0):
            sum += credit_card_number %10
            credit_card_number /= 10
            i += 1
        else:
            digit = 2 * (credit_card_number % 10)
            sum += digit / 10 + digit % 10
            credit_card_number /= 10
            i += 1
    if (sum % 10 == 0):
        return True
    else:
        return False


def print_brand(credit_card_number):
    if (length == 15) and (checksum(credit_card_number)==True):
        print('AMEX')
    elif (length == 13):
        print('VISA')
    elif (length == 16) and (credit_card_number >= 4e15) and (credit_card_number < 5e15):
        print('VISA')
    elif (length == 16) and (credit_card_number >= 51e14) and (credit_card_number < 56e14):
        print('MASTERCARD')
    else:
        print('INVALID')



main()