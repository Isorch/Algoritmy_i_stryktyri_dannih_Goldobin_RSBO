//Голдобин
#include <iostream>
#include <random>
#include <chrono>
#include <ctime>
#include <unordered_set>
using namespace std;

vector<int> make_arr(int size) {
    vector<int> array(size);
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (100001) + 1; // генерация случайного числа
    }
    return array;
}

vector<int> inner_cycle(vector<int> array) {
    vector<int> dupls;
    int n = array.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = i+1; j < n; j++ ) {
            if (array[i] == array[j]) {
                bool added = false;
                for (int dp : dupls) {
                    if (dp == array[i]) {
                        added = true;
                        break;
                    }
                }
                if (!added) {
                    dupls.push_back(array[i]);
                }   
            }
        }
    }
    return dupls;
}

unordered_set<int> unrdrd_set(vector<int> array) {
    unordered_set<int> seen;
    unordered_set<int> dupls;
    
    for (int num : array) {
        if (seen.count(num)) {
            dupls.insert(num);
        }
        else {
            seen.insert(num);
        }
    }
    return dupls;
}



int main() {
    srand(time(0));

    // random_device rd;
    // mt19937 gen(rd());
    // uniform_int_distribution<> dist(1, 10000);

    int sizes[3] = {100, 10000, 100000};
    for (int n : sizes) {
        cout << "Результаты для массива размером: " << n << endl;
        vector<int> arr = make_arr(n);

        auto start = chrono::high_resolution_clock::now();
        vector<int> duplicates = inner_cycle(arr);
        auto end = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed1 = end - start;


        auto start1 = chrono::high_resolution_clock::now();
        unordered_set<int> dup = unrdrd_set(arr);
        auto end1 = chrono::high_resolution_clock::now();

        chrono::duration<double> elapsed2 = end1 - start1;

        if (duplicates.size() == 0) {
            cout << "Дубликатов нет" << endl;
        }
        else {
            cout << "Количество дубликатов: " << duplicates.size() << endl;
            cout << "Количество дубликатов: " << dup.size() << endl;
        }
        cout << "Время работы функции с внутренними циклами: " << elapsed1.count() << endl;
        cout << "Время работы функции с неотсортированным множеством: " << elapsed2.count() << endl;
        cout << endl;
    }
}