#include "swift_compass.h"

extern "C" int golden_kite();
extern "C" void hidden_compass();
extern "C" void amber_canyon();

static void run_ops() {
    count_multiples();
    approximate_polygon_perimeter();
    generate_jacobsthal_lucas();
    simulate_asteroid_collisions();
    build_two_dimensional_prefix_sum();
    count_gray_code_neighbors();
    test_point_left_of_line();
    decode_utf8_leading_codepoint();
    longest_valid_parentheses_length();
    count_bishop_attacked_squares();
    build_pascal_triangle_row();
    compute_frequency_distribution();
    ceil_divide_positive();
    sum_squares();
    iterate_newton_cube_root();
    search_insert_position();
    integer_sqrt();
}

int main() {
    run_ops();
    hidden_compass();
    amber_canyon();
    return golden_kite();
}
