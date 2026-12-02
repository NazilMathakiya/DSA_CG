def sum(n):
    if n == 0:
        return 0

    return (n % 10) + sum(n / 10)


n = 456

print("Sum of digits =", sum(n))
