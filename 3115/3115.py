while True:
    a = int(input())
    b = int(input())
    if a == 0 and b == 0:
        break
    print(max(a, b) // min(a, b))