#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static double const eps1p24 = .0 + 0x1P-24;

int main(int argc, char *argv[]) {
  for (int i = 0; i < 360; i++) {
    double x = i * M_PI / 180.0;  // Convert degrees to radians

    printf("%d", i);
    printf("\t%.5e", sin(x));
    printf("\t%.5e\n", (sin(x + eps1p24) - sin(x)) / eps1p24);
  };

  return EXIT_SUCCESS;
}
