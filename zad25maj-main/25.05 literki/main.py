import sys


def usage(program_name):
    print(f"Uzycie: {program_name} <operacja> <tekst>")
    print("Dostepne operacje:")
    print("\tlower  - zamienia na male litery")
    print("\tupper  - zamienia na duze litery")
    print("\tlength - liczy dlugosc tekstu")


def main():

    if len(sys.argv) < 3:
        usage(sys.argv[0])
        sys.exit(1)

    operacja = sys.argv[1]
    tekst = sys.argv[2]
    if operacja == "lower":
         print(f"Wynik: {tekst.lower()}")
    elif operacja == "upper":
        print(f"Wynik: {tekst.upper()}")
    elif operacja == "length":
        print(f"Wynik: {len(tekst)}")
    else:
        print(f"Blad: Nieznana operacja '{operacja}'")
        usage(sys.argv[0])
        sys.exit(1)


