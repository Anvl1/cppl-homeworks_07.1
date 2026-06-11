#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>

void countCharacters(const std::string& text) 
{
    // Используем unordered_map для подсчета вхождений каждого символа
    std::unordered_map<char, int> charCount;

    for (char c : text) 
    {
        charCount[c]++;
    }

    // Переносим данные в вектор для сортировки
    std::vector<std::pair<char, int>> sortedCount(charCount.begin(), charCount.end());

    // Сортируем по убыванию частоты
    std::sort(sortedCount.begin(), sortedCount.end(),
              [](const std::pair<char, int>& a, const std::pair<char, int>& b)
              {
                  return a.second > b.second;
              });

    // Выводим результат
    for (const auto& pair : sortedCount) 
    {
        std::cout << "'" << pair.first << "': " << pair.second << std::endl;
    }
}

int main()
{
    std::string inputText;
    std::cout << "[IN]: ";
    
    std::getline(std::cin, inputText); // Считываем строку целиком
    
    countCharacters(inputText);
    return 0;
}