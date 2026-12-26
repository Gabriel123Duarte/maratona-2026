import sys, heapq
a = sys.stdin.read().split()
t, n = float(a[0]), int(a[1])
w = list(map(int, a[2:2+n]))
h = [(-float(x), -x, -1) for x in w]
heapq.heapify(h)
mn = float(min(w))
ans = 0
while mn / (-h[0][0]) <= t:
    _, negw, negk = heapq.heappop(h)
    x, k = -negw, -negk + 1
    v = float(x) / k
    mn = min(mn, v)
    heapq.heappush(h, (-v, -x, -k))
    ans += 1
print(ans)
