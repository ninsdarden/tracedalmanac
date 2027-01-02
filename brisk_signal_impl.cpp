#include "brisk_signal.h"

void parallelogram_area_from_vectors() {
    long long vectors[3][4] = {{3, 0, 1, 4}, {2, 2, 4, 4}, {5, 1, -2, 3}};
    long long total = 0;
    for (int i = 0; i < 3; ++i) {
        long long area = vectors[i][0] * vectors[i][3] - vectors[i][1] * vectors[i][2];
        total += area < 0 ? -area : area;
    }
    long long result = total;
    (void)result;
}

void apply_exponential_smoothing() {
    double observations[7] = {10.0, 12.0, 13.0, 12.0, 15.0, 16.0, 14.0};
    double alpha = 0.3;
    double level = observations[0];
    for (int i = 1; i < 7; ++i) {
        level = alpha * observations[i] + (1.0 - alpha) * level;
    }
    double forecast_next = level;
    (void)forecast_next;
}

void compute_hofstadter_q_sequence() {
    const int n = 50;
    std::vector<int> q(n + 1, 0);
    q[1] = 1;
    q[2] = 1;
    for (int k = 3; k <= n; ++k) {
        q[static_cast<std::size_t>(k)] = q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 1)])] + q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 2)])];
    }
    (void)q[static_cast<std::size_t>(n)];
}

void compute_line_slope_intercept() {
    long long x1 = 1, y1 = 3, x2 = 4, y2 = 12;
    long long rise = y2 - y1;
    long long run = x2 - x1;
    long long slope_milli = run != 0 ? rise * 1000 / run : 0;
    long long intercept_milli = y1 * 1000 - slope_milli * x1;
    long long y_at_ten = slope_milli * 10 + intercept_milli;
    long long result = slope_milli + intercept_milli + y_at_ten;
    (void)result;
}

void generate_recaman_sequence() {
    std::vector<long long> seq = {0};
    for (int n = 1; n <= 60; ++n) {
        long long candidate = seq.back() - n;
        bool used = false;
        for (long long v : seq) used = used || v == candidate;
        if (candidate > 0 && !used) seq.push_back(candidate);
        else seq.push_back(seq.back() + n);
    }
    long long last = seq.back();
    (void)last;
}

void lower_bound_position() {
    std::vector<int> sorted = {1, 3, 3, 5, 7, 7, 7, 9, 12};
    std::vector<int> queries = {0, 3, 6, 7, 13};
    std::string report;
    for (int q : queries) {
        std::size_t lo = 0, hi = sorted.size();
        while (lo < hi) {
            std::size_t mid = lo + (hi - lo) / 2;
            if (sorted[mid] < q) lo = mid + 1;
            else hi = mid;
        }
        report += static_cast<char>('0' + lo);
    }
    bool all_digits = report.find_first_not_of("0123456789") == std::string::npos;
    (void)all_digits;
}

void merge_bits_with_mask() {
    unsigned int x = 0xAAAAAAAAu;
    unsigned int y = 0x55555555u;
    unsigned int mask = 0x0F0F0F0Fu;
    unsigned int merged = x ^ ((x ^ y) & mask);
    int from_y = 0;
    for (int bit = 0; bit < 32; ++bit) {
        if (((mask >> bit) & 1u) && (((merged >> bit) & 1u) == ((y >> bit) & 1u))) {
            ++from_y;
        }
    }
    unsigned int result = merged;
    (void)from_y;
    (void)result;
}

void fibonacci_sum() {
    int f0 = 0, f1 = 1;
    int acc = 0;
    for (int i = 0; i < 10; ++i) {
        acc += f0;
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)acc;
}

void check_array_sorted_flags() {
    std::vector<std::vector<int>> cases = {{1, 2, 2, 3}, {5, 4, 3}, {9, 7, 7, 2}, {4, 1, 5}};
    int ascending = 0, descending = 0, unsorted = 0;
    for (const auto& c : cases) {
        bool asc = true, desc = true;
        for (std::size_t i = 1; i < c.size(); ++i) {
            if (c[i] < c[i - 1]) asc = false;
            if (c[i] > c[i - 1]) desc = false;
        }
        if (asc) ++ascending;
        if (desc) ++descending;
        if (!asc && !desc) ++unsorted;
    }
    (void)ascending;
    (void)descending;
    (void)unsorted;
}

void sum_digit_powers_armstrong_range() {
    long long total = 0;
    for (int n = 100; n <= 999; ++n) {
        int s = 0;
        for (int t = n; t > 0; t /= 10) { int d = t % 10; s += d * d * d; }
        if (s == n) total += n;
    }
    (void)total;
}

void find_common_characters_across_words() {
    std::vector<std::string> words = {"bella", "label", "roller"};
    int common[26];
    for (int k = 0; k < 26; ++k) common[k] = 1000;
    for (const auto& w : words) {
        int freq[26] = {0};
        for (char c : w) if (c >= 'a' && c <= 'z') ++freq[c - 'a'];
        for (int k = 0; k < 26; ++k) if (freq[k] < common[k]) common[k] = freq[k];
    }
    std::string result;
    for (int k = 0; k < 26; ++k)
        for (int c = 0; c < common[k]; ++c) result.push_back(static_cast<char>('a' + k));
    (void)result;
}

void bottom_up_merge_sort() {
    std::vector<int> a = {20, 3, 14, 8, 27, 1, 19, 11, 6, 24};
    const std::size_t n = a.size();
    std::vector<int> b(n);
    for (std::size_t width = 1; width < n; width *= 2) {
        for (std::size_t left = 0; left < n; left += 2 * width) {
            std::size_t mid = left + width < n ? left + width : n;
            std::size_t right = left + 2 * width < n ? left + 2 * width : n;
            std::size_t i = left, j = mid;
            for (std::size_t k = left; k < right; ++k) {
                if (i < mid && (j >= right || a[i] <= a[j])) b[k] = a[i++];
                else b[k] = a[j++];
            }
        }
        a.swap(b);
    }
    bool ok = a.front() <= a.back();
    (void)ok;
}

void count_pairs_with_difference() {
    std::vector<int> nums = {1, 5, 3, 4, 2, 8, 6, 9};
    int diff = 2;
    int pairs = 0;
    std::string witness;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        for (std::size_t j = i + 1; j < nums.size(); ++j) {
            int d = nums[i] - nums[j];
            if (d < 0) d = -d;
            if (d == diff) {
                ++pairs;
                witness += "(" + std::to_string(nums[i]) + "," + std::to_string(nums[j]) + ")";
            }
        }
    }
    (void)pairs;
    (void)witness.size();
}

void sum_rows_and_columns() {
    std::vector<std::vector<int>> m = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}, {2, 2, 2}};
    std::vector<int> row_sums, col_sums(3, 0);
    for (const auto& row : m) {
        int s = 0;
        for (std::size_t c = 0; c < row.size(); ++c) { s += row[c]; col_sums[c] += row[c]; }
        row_sums.push_back(s);
    }
    int max_row = 0, max_col = 0;
    for (int s : row_sums) if (s > max_row) max_row = s;
    for (int s : col_sums) if (s > max_col) max_col = s;
    int result = max_row * 100 + max_col;
    (void)result;
}

void solve_extended_euclid() {
    long long a = 240, b = 46;
    long long old_r = a, r = b;
    long long old_s = 1, s = 0;
    long long old_t = 0, t = 1;
    while (r != 0) {
        long long quotient = old_r / r;
        long long tmp = old_r - quotient * r; old_r = r; r = tmp;
        tmp = old_s - quotient * s; old_s = s; s = tmp;
        tmp = old_t - quotient * t; old_t = t; t = tmp;
    }
    bool bezout = (a * old_s + b * old_t == old_r);
    (void)bezout;
}

void detect_emirp_number() {
    auto prime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    int n = 13;
    int rev = 0;
    for (int t = n; t > 0; t /= 10) rev = rev * 10 + t % 10;
    bool emirp = prime(n) && prime(rev) && rev != n;
    (void)emirp;
}

void check_hankel_matrix() {
    int m[3][4] = {{1, 2, 3, 4}, {2, 3, 4, 5}, {3, 4, 5, 7}};
    int mismatches = 0;
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 4; ++c) {
            int anti_index = r + c;
            int first = anti_index < 4 ? m[0][anti_index] : m[anti_index - 3][3];
            if (m[r][c] != first) mismatches++;
        }
    int result = mismatches;
    (void)result;
}

void execute_accumulator_program() {
    std::vector<std::pair<int, int>> program = {{0, 5}, {1, 3}, {2, 4}, {3, 2}, {4, 0}, {5, -1}};
    long long acc = 0;
    std::size_t pc = 0;
    int executed = 0;
    while (pc < program.size() && executed < 12) {
        int op = program[pc].first;
        long long arg = program[pc].second;
        executed++;
        if (op == 0) acc += arg;
        else if (op == 1) acc -= arg;
        else if (op == 2) acc *= arg;
        else if (op == 3) { pc = static_cast<std::size_t>(arg); continue; }
        else if (op == 4) { if (acc > 0) { pc = static_cast<std::size_t>(arg); continue; } }
        else break;
        pc++;
    }
    long long result = acc + executed;
    (void)result;
}

void multiply_matrix_by_vector() {
    std::vector<std::vector<int>> m = {{2, 0, -1, 3}, {1, 4, 2, 0}, {-3, 1, 0, 5}};
    std::vector<int> vec = {1, 2, 3, 4};
    std::vector<int> out;
    for (const auto& row : m) {
        int dot = 0;
        for (std::size_t j = 0; j < vec.size(); ++j) dot += row[j] * vec[j];
        out.push_back(dot);
    }
    int result = 0;
    for (std::size_t i = 0; i < out.size(); ++i) result += out[i] * static_cast<int>(i + 1);
    (void)result;
}

void count_minimum_meeting_rooms() {
    std::vector<int> starts = {0, 5, 15, 6, 12, 20};
    std::vector<int> ends = {30, 10, 20, 9, 18, 25};
    for (std::size_t i = 0; i < starts.size(); ++i)
        for (std::size_t j = i + 1; j < starts.size(); ++j) {
            if (starts[j] < starts[i]) std::swap(starts[i], starts[j]);
            if (ends[j] < ends[i]) std::swap(ends[i], ends[j]);
        }
    int rooms = 0, peak = 0;
    std::size_t e = 0;
    for (std::size_t s = 0; s < starts.size(); ++s) {
        if (starts[s] < ends[e]) rooms++;
        else e++;
        if (rooms > peak) peak = rooms;
    }
    int result = peak;
    (void)result;
}

void lis_patience_binary() {
    std::vector<int> cards = {6, 3, 5, 10, 11, 2, 9, 14, 13, 7, 4, 8, 1};
    std::vector<int> tails;
    for (int card : cards) {
        std::size_t lo = 0, hi = tails.size();
        while (lo < hi) {
            std::size_t mid = (lo + hi) / 2;
            if (tails[mid] < card) lo = mid + 1;
            else hi = mid;
        }
        if (lo == tails.size()) tails.push_back(card);
        else tails[lo] = card;
    }
    std::size_t lis_len = tails.size();
    (void)lis_len;
}

void compute_catalan_number() {
    int n = 15;
    std::vector<long long> catalan(static_cast<std::size_t>(n) + 1, 0);
    catalan[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) {
            catalan[static_cast<std::size_t>(i)] += catalan[static_cast<std::size_t>(j)] * catalan[static_cast<std::size_t>(i - 1 - j)];
        }
    }
    (void)catalan[static_cast<std::size_t>(n)];
}

void measure_additive_persistence() {
    long long n = 99999999999LL;
    int persistence = 0;
    while (n >= 10) {
        long long s = 0;
        for (long long t = n; t > 0; t /= 10) s += t % 10;
        n = s;
        ++persistence;
    }
    (void)persistence;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void relative_order_sort() {
    std::vector<int> arr = {2, 3, 1, 3, 2, 4, 6, 7, 9, 2, 19};
    std::vector<int> order = {2, 1, 4, 3, 9, 6};
    std::vector<int> result;
    for (int o : order)
        for (int a : arr)
            if (a == o) result.push_back(a);
    std::vector<int> leftovers;
    for (int a : arr) {
        bool in_order = false;
        for (int o : order) if (o == a) in_order = true;
        if (!in_order) leftovers.push_back(a);
    }
    for (std::size_t i = 1; i < leftovers.size(); ++i)
        for (std::size_t j = i; j > 0 && leftovers[j] < leftovers[j - 1]; --j)
            std::swap(leftovers[j], leftovers[j - 1]);
    result.insert(result.end(), leftovers.begin(), leftovers.end());
    (void)result.back();
}
