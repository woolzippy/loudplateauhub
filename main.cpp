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
    longest_valid_parentheses_length();
    count_bishop_attacked_squares();
    compute_frequency_distribution();
    ceil_divide_positive();
    sum_squares();
    search_insert_position();
    build_pascal_triangle_row();
    iterate_newton_cube_root();
    decode_gray_to_binary();
    midpoint_value();
    strand_sort_extract_runs();
    max_points_on_one_line();
    find_maximal_prime_gap();
    decode_utf8_leading_codepoint();
    integer_sqrt();
    meeting_rooms_min_count();
    parse_decimal_string_to_int();
}

int main() {
    run_ops();
    hidden_compass();
    amber_canyon();
    return golden_kite();
}
