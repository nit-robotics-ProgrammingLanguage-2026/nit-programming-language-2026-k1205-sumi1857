#include <stdio.h>

int main(void)
{
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) return 0;

    int used[100] = {0};
    /* TODO: n 個のキーを読み込み、k % m で衝突回数と使用バケット数を集計して出力 */
    int used[100] = {0};
    int collisions = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        int k;
        scanf("%d", &k);

        int h = k % m;

        if (used[h] == 0)
        {
            used[h] = 1;
            count++;
        }
        else
        {
            collisions++;
        }
    }

    printf("collisions=%d used=%d\n", collisions, count);

    return 0;
}
