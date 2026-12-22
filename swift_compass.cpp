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
