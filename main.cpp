#include "swift_compass.h"

extern "C" int golden_kite();
extern "C" void hidden_compass();
extern "C" void amber_canyon();

static void run_ops() {
    count_multiples();
    decode_utf8_leading_codepoint();
    generate_jacobsthal_lucas();
    approximate_polygon_perimeter();
}

int main() {
    run_ops();
        hidden_compass();
        amber_canyon();
    return golden_kite();
}
