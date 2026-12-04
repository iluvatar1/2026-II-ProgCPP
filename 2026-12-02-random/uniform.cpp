// uniform.cpp: N random numbers uniformly distributed in [A, B)
// usage: ./uniform.x SEED N A B > samples.txt
#include <print>
#include <cstdio>
#include <random>
#include <string>

// prints n samples of the uniform distribution in [a, b), one per line
void print_uniform_samples(std::mt19937 & gen, int n, double a, double b)
{
    // TODO
    // crear la distribucion aleatoria
    //std::uniform_real_distribution<double> dist(a, b);
    std::normal_distribution<double> dist(0.5*(a+b), 0.005*(a+b));
    // hacer un for para imprimir los numeros aleatorios enytre a y b
    for(int ii = 0; ii < n; ii++) {
        std::println("{}", dist(gen));
    }
}

int main(int argc, char **argv)
{
    if (argc != 5) {
        std::println(stderr, "Usage: {} SEED N A B", argv[0]);
        return 1;
    }
    std::mt19937 gen(std::stoi(argv[1]));    // the engine is created ONCE
    print_uniform_samples(gen, std::stoi(argv[2]), std::stod(argv[3]), std::stod(argv[4]));
    return 0;
}