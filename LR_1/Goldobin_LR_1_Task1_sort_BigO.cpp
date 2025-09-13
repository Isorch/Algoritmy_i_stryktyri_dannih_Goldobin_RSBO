//Голдобин
#include <iostream>
#include <random>
#include <chrono>
#include <ctime>
using namespace std;

vector<int> make_arr(int size) {
    vector<int> array(size);
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (10001) + 1; // генерация случайного числа
    }
    return array;
}

int _max(vector<int> array, int size) {
    int max = array[0];

    for (int i = 1; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }

    return max;
}

int _min(vector<int> array, int size) {
    int min = array[0];

    for (int i = 1; i < size; i++) {
        if (array[i] < min) {
            min = array[i];
        }
    }

    return min;
}


int main() {
    srand(time(0));

    // random_device rd;
    // mt19937 gen(rd());
    // uniform_int_distribution<> dist(1, 10000);

    int sizes[3] = {100, 10000, 1000000};
    for (int n : sizes) {
        cout << "Результаты для массива размером: " << n << endl;
        vector<int> arr = make_arr(n);

         // длительность функции _max
        auto start = chrono::high_resolution_clock::now();
        int mx = _max(arr, n);
        auto end = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed1 = end - start;

        // длительность функции _min
        auto start1 = chrono::high_resolution_clock::now();
        int mn = _min(arr, n);
        auto end1 = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed2 = end1 - start1;

        cout << "Время работы функции _max: " << elapsed1.count() << endl;
        cout << "Время работы функции _min: " << elapsed2.count() << endl;
        cout << "\n\n";
    }
    return 0;
}