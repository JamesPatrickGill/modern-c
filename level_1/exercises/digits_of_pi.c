#include <math.h>
#include <stdio.h>
#include <stdlib.h>

// Actually instead of digits of pi, this is leibniz
int main(int argc, char *argv[argc + 1]) {
  int const terms = atoi(argv[1]);

  long double quarter_pi_approx = 0.;
  for (int i = 0; i < terms; i++) {
    long double numerator = pow(-1, i);
    long double denominator = ((2 * i) + 1);

    quarter_pi_approx += numerator / denominator;
  }

  printf("%.20Lf\n", quarter_pi_approx * 4);

  return EXIT_SUCCESS;
}
