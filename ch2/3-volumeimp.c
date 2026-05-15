#include <stdio.h>

int main(void)
{
  float volume;
  int radius;
  printf("Enter Radius: ");
  scanf ("%d", &radius);
  volume = (4.0f / 3.0f) * 3.14 * (radius * radius * radius);
  printf("Volume: %f", volume);
}
