import sys
from atcoder.dsu import DSU

def main():
    input = sys.stdin.readline

    N, Q = map(int, input().split())

    uf = DSU(N)

    for _ in range(Q):
        type_, u, v = map(int, input().split())

        if type_ == 1:
            print(1 if uf.same(u, v) else 0)
        else:
            uf.merge(u, v)

if __name__ == "__main__":
    main()