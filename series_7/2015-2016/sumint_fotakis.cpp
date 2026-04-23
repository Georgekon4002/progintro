#include <cstdio>
#define MAXN 2000000

int A[MAXN];

int main() {
    int N, K, j=0, sum=0;
    long long res=0;

    scanf("%d%d", &N, &K);
    for (int i=0; i<N; i++) scanf("%d", &(A[i]));

    for (int i=0; i<N; i++) {
        while (j<N && sum<=K) sum+=A[j++];
        if (sum>K) sum-=A[--j];
        res+=(j-i);
        sum-=A[i];
    }

    printf("%lld\n", res);
}