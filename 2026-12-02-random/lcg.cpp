// lcg.cpp: triplets (x_i, x_{i+1}, x_{i+2}) from a linear congruential generator
// usage: ./lcg.x SEED A C M NPOINTS > data.txt
#include <print>
#include <cstdio>
#include <string>

// state and constants of the generator
struct LCG {
    unsigned long long x, a, c, m;
};

// advances the generator and returns the new value normalised to [0, 1)
double lcg_next(LCG & g)
{
    // TODO
    // aplicar la regla
    unsigned long long xnew = (g.a * g.x + g.c) % g.m;
    // no olvidar: colocar el nuevo valor de x dentro del generador 
    g.x = xnew;
    // retornar el numero nuevo pero normalizado entre 0 y 1
    return 1.0*xnew/g.m;
}

int main(int argc, char **argv)
{
    if (argc != 6) {
        std::println(stderr, "Usage: {} SEED A C M NPOINTS", argv[0]);
        return 1;
    }
    LCG g{std::stoull(argv[1]), std::stoull(argv[2]), std::stoull(argv[3]), std::stoull(argv[4])};
    const int NPOINTS = std::stoi(argv[5]);

    for (int i = 0; i < NPOINTS; ++i) {
        // TODO: print three consecutive numbers per line
        double xi = lcg_next(g);
        double xi1 = lcg_next(g);
        double xi2 = lcg_next(g);
        std::println("{} {} {}", xi, xi1, xi2);
    }
    return 0;
}