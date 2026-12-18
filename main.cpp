#include <string>
#include <vector>

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void text_length() {
    std::string text = "cascade";
    std::size_t n = text.size();
    (void)n;
}

extern "C" int noble_bridge();
extern "C" void cobalt_spruce();
extern "C" void gentle_lantern();
extern "C" void radiant_spruce();

int main() {
    gcd_triple();
    pick_max();
    triangular_number();
    text_length();
    cobalt_spruce();
    gentle_lantern();
    radiant_spruce();
    return noble_bridge();
    return noble_bridge();
    return noble_bridge();
    return noble_bridge();
    return noble_bridge();
    return noble_bridge();
    return noble_bridge();
}
