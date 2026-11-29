#include <stdio.h>

int main(void)
{
  int N, M;
  scanf("%d%d", &N, &M);

  int array[N];

  for (int i = 0; i < N; ++i)
  {
    scanf("%d", &array[i]);
  }

  int prefix[N + 1];
  prefix[0] = 0;

  for (int i = 0; i < N; ++i)
  {
    prefix[i + 1] = prefix[i] + array[i];
  }

  for (int i = 0; i < M; ++i)
  {
    int startIdx, endIdx;
    scanf("%d%d", &startIdx, &endIdx);

    int sum = prefix[endIdx] - prefix[startIdx - 1];

    printf("%d\n", sum);
  }

  return 0;
}