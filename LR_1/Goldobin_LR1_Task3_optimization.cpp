//Голдобин
#include <iostream>
#include <random>
#include <chrono>
#include <ctime>
using namespace std;


vector<int> make_arr(int size) {
    vector<int> array(size);
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (100001) + 1; // генерация случайного числа
    }
    return array;
}

vector<int> bubble_sort(vector<int> array) {
    int n = array.size();
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            if (array[j] > array[j+1]) {
                int x = array[j];
                array[j] = array[j+1];
                array[j+1] = x;
            }
        }
    }
    return array;
}

vector<int> choice_sort(vector<int> array) {
    int n = array.size();
    for (int i = 0; i < n - 1; i++) {
        int j = i + 1;
        int min_el_index = i;
        int min_el = array[i];
        while (j < n) {
            if (min_el > array[j]) {
                min_el = array[j];
                min_el_index = j;
            }
            j++;
        }
        int swap = array[i];
        array[i] = array[min_el_index];
        array[min_el_index] = swap;
    }
    return array;
}

int main() {
    srand(time(0));

    // random_device rd;
    // mt19937 gen(rd());
    // uniform_int_distribution<> dist(1, 10000);

    int sizes[3] = {1000, 10000, 100000};
    for (int n : sizes) {
        cout << "Результаты для массива размером: " << n << endl;
        vector<int> arr = make_arr(n);

        auto start = chrono::high_resolution_clock::now();
        vector<int> array1 = bubble_sort(arr);
        auto end = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed1 = end - start;


        auto start1 = chrono::high_resolution_clock::now();
        vector<int> array2 = choice_sort(arr);
        auto end1 = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed2 = end1 - start1;

        cout << "Время работы сортировки пузырьком: " << elapsed1.count() << endl;
        cout << "Время работы сортировки выбором: " << elapsed2.count() << endl << endl;
        
    }
}