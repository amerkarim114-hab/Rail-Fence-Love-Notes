# Rail Fence Love Notes. Author: Amer Karim
def rail(i: int, r: int) -> int:
    if r == 1:
        return 0
    p = i % (2 * r - 2)
    if p < r:
        return p
    return 2 * r - 2 - p

def enc(t: str, r: int) -> str:
    o = ""
    for k in range(r):
        for i in range(len(t)):
            if rail(i, r) == k:
                o = o + chr(ord(t[i]))
    return o

def dec(t: str, r: int) -> str:
    n = len(t)
    a = [0] * n
    j = 0
    for k in range(r):
        for i in range(n):
            if rail(i, r) == k:
                a[i] = ord(t[j])
                j = j + 1
    o = ""
    for i in range(n):
        o = o + chr(a[i])
    return o

def main():
    m = "I LOVE YOU TO THE MOON AND BACK"
    e = enc(m, 3)
    print(e)
    print(dec(e, 3))

main()
