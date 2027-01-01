T = int(input())
for testcase in range(1, T+1):
    s = input()
    ans = -1
    if s == s[::-1]:
        ans = 1
    else:
    	ans = 0
    print(f"#{testcase} {ans}")