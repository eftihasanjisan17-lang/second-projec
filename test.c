#include <assert.h>
#include "sum.h"


int main(void) {
assert(sum(2, 3) == 5);
assert(sum(-1, 1) == 0);
assert(sum(0, 0) == 0);
return 0;
}