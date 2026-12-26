import sys
data = sys.stdin.read().split()
n, m = map(int, data[:2])
fruits = [x.lower() for x in data[2:2+n]]
lines = [x.lower() for x in data[2+n:2+n+m]]
out = []
for f in fruits:
    rev = f[::-1]
    ok = any(f in s or rev in s for s in lines)
    out.append("Sheldon {} a fruta {}".format("come" if ok else "detesta", f))
sys.stdout.write("\n".join(out) + ("\n" if out else ""))
