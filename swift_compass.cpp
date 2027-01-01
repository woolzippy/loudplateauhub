#include "swift_compass.h"

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void approximate_polygon_perimeter() {
    int xs[4] = {0, 3, 3, 0};
    int ys[4] = {0, 0, 4, 4};
    long long scaled = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        long long dx = xs[j] - xs[i];
        long long dy = ys[j] - ys[i];
        long long sq = dx * dx + dy * dy;
        long long guess = sq;
        for (int iter = 0; iter < 12 && guess > 0; ++iter) {
            long long next = (guess + sq / guess) / 2;
            if (next >= guess) break;
            guess = next;
        }
        scaled += sq == 0 ? 0 : guess;
    }
    long long result = scaled;
    (void)result;
}

void generate_jacobsthal_lucas() {
    long long a = 2, b = 1;
    std::vector<long long> seq = {a, b};
    for (int i = 2; i <= 25; ++i) {
        seq.push_back(seq.back() + 2 * seq[seq.size() - 2]);
    }
    long long sum = 0;
    for (long long v : seq) sum += v;
    (void)sum;
}

void simulate_asteroid_collisions() {
    std::vector<int> asteroids = {5, 10, -5, -12, 8, -8, 3, -4, 6};
    std::vector<int> survivors;
    for (int rock : asteroids) {
        bool destroyed = false;
        while (rock < 0 && !survivors.empty() && survivors.back() > 0) {
            if (survivors.back() < -rock) { survivors.pop_back(); continue; }
            if (survivors.back() == -rock) survivors.pop_back();
            destroyed = true;
            break;
        }
        if (!destroyed) survivors.push_back(rock);
    }
    int result = static_cast<int>(survivors.size()) * 100;
    for (int s : survivors) result += s;
    (void)result;
}

void build_two_dimensional_prefix_sum() {
    std::vector<std::vector<long long>> m = {{3, 0, 1, 4}, {5, 6, 3, 2}, {1, 2, 0, 1}, {4, 1, 0, 3}};
    std::size_t rows = m.size(), cols = m[0].size();
    std::vector<std::vector<long long>> prefix(rows + 1, std::vector<long long>(cols + 1, 0));
    for (std::size_t r = 1; r <= rows; ++r)
        for (std::size_t c = 1; c <= cols; ++c)
            prefix[r][c] = m[r - 1][c - 1] + prefix[r - 1][c] + prefix[r][c - 1] - prefix[r - 1][c - 1];
    std::size_t r1 = 1, c1 = 1, r2 = 3, c2 = 3;
    long long region = prefix[r2 + 1][c2 + 1] - prefix[r1][c2 + 1] - prefix[r2 + 1][c1] + prefix[r1][c1];
    long long result = region;
    (void)result;
}

void count_gray_code_neighbors() {
    unsigned int width = 4u;
    unsigned int total = 1u << width;
    int single_flips = 0;
    for (unsigned int i = 1u; i < total; ++i) {
        unsigned int prev = (i - 1u) ^ ((i - 1u) >> 1);
        unsigned int cur = i ^ (i >> 1);
        unsigned int diff = prev ^ cur;
        single_flips += (diff & (diff - 1u)) == 0u ? 1 : 0;
    }
    int result = single_flips;
    (void)result;
}

void test_point_left_of_line() {
    long long ax = 0, ay = 0, bx = 5, by = 5;
    long long queries[4][2] = {{1, 3}, {3, 1}, {2, 2}, {-1, 0}};
    int left = 0, right = 0, on = 0;
    for (int i = 0; i < 4; ++i) {
        long long cross = (bx - ax) * (queries[i][1] - ay) - (by - ay) * (queries[i][0] - ax);
        if (cross > 0) ++left;
        else if (cross < 0) ++right;
        else ++on;
    }
    int result = left * 100 + right * 10 + on;
    (void)result;
}

void longest_valid_parentheses_length() {
    std::string s = ")()())(()())";
    std::vector<int> stack;
    stack.push_back(-1);
    int longest = 0;
    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        if (s[static_cast<std::size_t>(i)] == '(') {
            stack.push_back(i);
        } else {
            stack.pop_back();
            if (stack.empty()) stack.push_back(i);
            else if (i - stack.back() > longest) longest = i - stack.back();
        }
    }
    (void)longest;
}

void count_bishop_attacked_squares() {
    const int size = 8;
    int br = 2, bc = 5;
    int diagonals = 0;
    for (int sr = -1; sr <= 1; sr += 2)
        for (int sc = -1; sc <= 1; sc += 2) {
            int r = br + sr, c = bc + sc;
            while (r >= 0 && c >= 0 && r < size && c < size) {
                diagonals++;
                r += sr;
                c += sc;
            }
        }
    int result = diagonals;
    (void)result;
}

void compute_frequency_distribution() {
    std::string text = "mississippi river";
    std::vector<int> counts(26, 0);
    for (char c : text) {
        if (c >= 'a' && c <= 'z') ++counts[static_cast<std::size_t>(c - 'a')];
    }
    int distinct = 0;
    char most_common = 'a';
    for (int i = 0; i < 26; ++i) {
        if (counts[static_cast<std::size_t>(i)] > 0) ++distinct;
        if (counts[static_cast<std::size_t>(i)] > counts[static_cast<std::size_t>(most_common - 'a')]) most_common = static_cast<char>('a' + i);
    }
    (void)distinct;
    (void)most_common;
}

void ceil_divide_positive() {
    long long items = 1003, per_box = 25;
    long long boxes = items / per_box + (items % per_box != 0 ? 1 : 0);
    long long via_formula = (items + per_box - 1) / per_box;
    bool agree = boxes == via_formula;
    (void)boxes;
    (void)agree;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void search_insert_position() {
    std::vector<int> nums = {1, 3, 5, 6};
    int targets[4] = {5, 2, 7, 0};
    std::vector<int> positions;
    for (int t : targets) {
        int lo = 0, hi = static_cast<int>(nums.size());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[static_cast<std::size_t>(mid)] < t) lo = mid + 1;
            else hi = mid;
        }
        positions.push_back(lo);
    }
    int pos_sum = 0;
    for (int p : positions) pos_sum += p;
    (void)pos_sum;
}

void build_pascal_triangle_row() {
    const int row_index = 12;
    std::vector<long long> row(1, 1);
    for (int r = 1; r <= row_index; ++r) {
        row.push_back(1);
        for (std::size_t i = row.size() - 2; i > 0; --i) row[i] += row[i - 1];
    }
    long long largest = 0;
    for (long long v : row) if (v > largest) largest = v;
    long long result = largest;
    (void)result;
}

void iterate_newton_cube_root() {
    double value = 1000.5;
    double x = value / 3.0;
    int iterations = 0;
    while (iterations < 50) {
        double next = (2.0 * x + value / (x * x)) / 3.0;
        ++iterations;
        if (next == x) break;
        x = next;
    }
    (void)x;
    (void)iterations;
}

void decode_gray_to_binary() {
    unsigned int gray = 0x2Au;
    unsigned int binary = gray;
    for (unsigned int shift = 1u; shift < 32u; shift <<= 1) {
        binary ^= binary >> shift;
    }
    unsigned int check = binary ^ (binary >> 1);
    bool round_trip = check == gray;
    unsigned int result = binary;
    (void)round_trip;
    (void)result;
}

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void strand_sort_extract_runs() {
    std::vector<int> input = {5, 1, 7, 3, 9, 2, 8, 4};
    std::vector<int> output;
    while (!input.empty()) {
        std::vector<int> strand, rest;
        strand.push_back(input[0]);
        for (std::size_t i = 1; i < input.size(); ++i) {
            if (input[i] >= strand.back()) strand.push_back(input[i]);
            else rest.push_back(input[i]);
        }
        std::vector<int> merged;
        std::size_t a = 0, b = 0;
        while (a < output.size() || b < strand.size()) {
            if (b >= strand.size() || (a < output.size() && output[a] <= strand[b])) merged.push_back(output[a++]);
            else merged.push_back(strand[b++]);
        }
        output = merged;
        input = rest;
    }
    (void)output.front();
}

void max_points_on_one_line() {
    int xs[6] = {0, 1, 2, 0, 3, 5};
    int ys[6] = {0, 1, 2, 3, 3, 5};
    int best = 1;
    for (int i = 0; i < 6; ++i) {
        for (int j = i + 1; j < 6; ++j) {
            int count = 2;
            for (int k = 0; k < 6; ++k) {
                if (k == i || k == j) continue;
                long long cross = static_cast<long long>(xs[j] - xs[i]) * (ys[k] - ys[i]) -
                                  static_cast<long long>(ys[j] - ys[i]) * (xs[k] - xs[i]);
                count += cross == 0 ? 1 : 0;
            }
            best = count > best ? count : best;
        }
    }
    int result = best;
    (void)result;
}

void find_maximal_prime_gap() {
    int previous = 2, maximal_gap = 0, gap_start = 2;
    for (int candidate = 3; candidate <= 3000; ++candidate) {
        bool prime = true;
        for (int d = 3; d * d <= candidate; d += 2) {
            if (candidate % d == 0) { prime = false; break; }
        }
        if (!prime) continue;
        if (candidate - previous > maximal_gap) {
            maximal_gap = candidate - previous;
            gap_start = previous;
        }
        previous = candidate;
    }
    (void)maximal_gap;
    (void)gap_start;
}

void meeting_rooms_min_count() {
    std::vector<int> starts = {0, 5, 15, 6, 9, 20};
    std::vector<int> ends = {30, 10, 20, 8, 12, 25};
    for (std::size_t i = 1; i < starts.size(); ++i)
        for (std::size_t j = i; j > 0 && starts[j] < starts[j - 1]; --j) std::swap(starts[j], starts[j - 1]);
    for (std::size_t i = 1; i < ends.size(); ++i)
        for (std::size_t j = i; j > 0 && ends[j] < ends[j - 1]; --j) std::swap(ends[j], ends[j - 1]);
    int rooms = 0, max_rooms = 0;
    std::size_t s = 0, e = 0;
    while (s < starts.size()) {
        if (starts[s] < ends[e]) { ++rooms; ++s; if (rooms > max_rooms) max_rooms = rooms; }
        else { --rooms; ++e; }
    }
    (void)max_rooms;
}

void parse_decimal_string_to_int() {
    std::string text = "   -42017abc";
    std::size_t i = 0;
    while (i < text.size() && text[i] == ' ') ++i;
    int sign = 1;
    if (i < text.size() && (text[i] == '+' || text[i] == '-')) {
        if (text[i] == '-') sign = -1;
        ++i;
    }
    long long result = 0;
    while (i < text.size() && text[i] >= '0' && text[i] <= '9') {
        result = result * 10 + (text[i] - '0');
        if (result > 2147483647LL) { result = 2147483647LL; break; }
        ++i;
    }
    long long signed_result = sign * result;
    (void)signed_result;
}

void decode_utf8_leading_codepoint() {
    std::vector<unsigned int> bytes = {0xE2u, 0x82u, 0xACu};
    unsigned int lead = bytes[0];
    unsigned int codepoint = 0u;
    std::size_t length = 1;
    if (lead < 0x80u) {
        codepoint = lead;
    } else if ((lead & 0xE0u) == 0xC0u) {
        codepoint = lead & 0x1Fu; length = 2;
    } else if ((lead & 0xF0u) == 0xE0u) {
        codepoint = lead & 0x0Fu; length = 3;
    } else {
        codepoint = lead & 0x07u; length = 4;
    }
    for (std::size_t k = 1; k < length && k < bytes.size(); ++k) {
        codepoint = (codepoint << 6) | (bytes[k] & 0x3Fu);
    }
    unsigned int result = codepoint;
    (void)result;
}

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}
