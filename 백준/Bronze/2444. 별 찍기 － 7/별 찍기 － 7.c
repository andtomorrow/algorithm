#include <stdio.h>

int main(void)
{
  int N;

  scanf("%d", &N);

  for (int i = 1; i <= N; ++i)
  {
    for (int j = N - i - 1; j >= 0; --j)
      putchar(' ');
    for (int j = 1; j <= 2 * i - 1; ++j)
      putchar('*');
    putchar('\n');
  }

  for (int i = N - 1; i > 0; --i)
  {
    for (int j = N - i - 1; j >= 0; --j)
      putchar(' ');
    for (int j = 1; j <= 2 * i - 1; ++j)
      putchar('*');
    putchar('\n');
  }

  return 0;
}