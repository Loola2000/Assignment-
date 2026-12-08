# Computer Programming I - Module 3 Assignment
# Task: Write a code to determine a prime number
#
# A prime number is a whole number greater than 1 that has exactly
# two factors: 1 and itself. Examples: 2, 3, 5, 7, 11, 13 ...


def is_prime(number):
    """Return True if number is a prime number, otherwise return False."""

    # Numbers less than 2 (0, 1 and negative numbers) are not prime
    if number < 2:
        return False

    # 2 is the only even prime number
    if number == 2:
        return True

    # Any other even number is divisible by 2, so it is not prime
    if number % 2 == 0:
        return False

    # Check odd divisors from 3 up to the square root of the number.
    # If the number has a factor bigger than its square root, it must
    # also have a matching factor smaller than it, so we stop there.
    divisor = 3
    while divisor * divisor <= number:
        if number % divisor == 0:
            return False
        divisor += 2

    return True


def main():
    print("=== PRIME NUMBER CHECKER ===")

    try:
        number = int(input("Enter a whole number: "))
    except ValueError:
        print("Invalid input! Please enter a whole number like 7 or 20.")
        return

    if is_prime(number):
        print(number, "is a PRIME number.")
    else:
        print(number, "is NOT a prime number.")


if __name__ == "__main__":
    main()
