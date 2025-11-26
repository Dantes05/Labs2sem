#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Функция для составления слов из входной строки
void generateWords(const string& input, vector<string>& result, string word = "", int index = 0) {
    // Базовый случай: достигнут конец строки
    if (index == input.length()) {
        // Добавляем сформированное слово в результат
        result.push_back(word);
        return;
    }

    // Рекурсивно составляем слова, включая текущий символ
    generateWords(input, result, word + input[index], index);

    // Рекурсивно составляем слова, пропуская текущий символ
    generateWords(input, result, word, index + 1);
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    vector<string> words;
    generateWords(input, words);

    cout << "Generated words:" << endl;
    for (const string& word : words) {
        cout << word << endl;
    }

    return 0;
}
