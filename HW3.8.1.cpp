#include <iostream>
#include <fstream>

int main() 
{
    setlocale(LC_ALL, "RU");

    std::ifstream inputFile("input.txt");

    if (!inputFile.is_open()) 
    {
        std::cerr << "Ошибка: не удалось открыть файл input.txt" << std::endl;
        return EXIT_FAILURE;
    }

    int N;
    inputFile >> N;

    int** adjacencyMatrix = new int* [N];
    for (int i = 0; i < N; ++i) 
    {
        adjacencyMatrix[i] = new int[N];
    }

    for (int i = 0; i < N; ++i) 
    {
        for (int j = 0; j < N; ++j) 
        {
            inputFile >> adjacencyMatrix[i][j];
        }
    }

    inputFile.close();

    std::cout << "Текстовый вид орграфа:" << std::endl;

    for (int i = 0; i < N; ++i) 
    {
        std::cout << (i + 1) << ": ";

        bool hasConnections = false;

        for (int j = 0; j < N; ++j) 
        {
            if (adjacencyMatrix[i][j] == 1) 
            {
                if (hasConnections) 
                {
                    std::cout << " "; 
                }
                std::cout << (j + 1); 
                hasConnections = true;
            }
        }

        if (!hasConnections) 
        {
            std::cout << "нет";
        }

        std::cout << std::endl;
    }

    for (int i = 0; i < N; ++i) 
    {
        delete[] adjacencyMatrix[i];
    }
    delete[] adjacencyMatrix;

    return EXIT_SUCCESS;
}
