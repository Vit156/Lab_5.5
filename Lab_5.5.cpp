#include <iostream>
#include <random>  

int main() {

    const int m = 12345; //максимальне значення
    const int a = 251;
    const int b = 173;
    const int c = 97;

    const int N = 30;


    std::cout << "m = " << m << "\n";
    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";
    std::cout << "c = " << c << "\n\n";


    std::random_device rd;

    std::mt19937 gen(rd());

    std::uniform_int_distribution<> dist(0, m - 1);

    int v1 = dist(gen);
    int v2 = dist(gen);


    std::cout << "V[1] = " << v1 << "\n";
    std::cout << "V[2] = " << v2 << "\n\n";

    std::cout << "Next " << N - 2 << " random numbers:\n";


    int v_prev2 = v1;
    int v_prev1 = v2;

    for (int i = 3; i <= N; ++i) {

        long long temp_calc = (static_cast<long long>(a) * v_prev1 +
            static_cast<long long>(b) * v_prev2 +
            c);

        int v_new = temp_calc % m;

        std::cout << "V[" << i << "] = " << v_new << "\n";

        v_prev2 = v_prev1;
        v_prev1 = v_new;
    }

    return 0;
}
