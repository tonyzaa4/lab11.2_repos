#include <iostream>
#include <fstream>  
#include <string>

using namespace std;

void ProcessFiles(const char* inputFileName, const char* outputFileName)
{
    ifstream fin(inputFileName);

    ofstream fout(outputFileName);

    if (!fin.is_open() || !fout.is_open()) {
        cerr << "Помилка при відкритті файлів!" << endl;
        return;
    }

    char c;
    bool spaceFound = false;

    while (fin.get(c))
    {
        if (!spaceFound)
        {
            if (c == ' ') spaceFound = true;
            else if (c >= 'a' && c <= 'z') c -= 32;
        }
        fout << c;
    }

    fin.close();
    fout.close();
    cout << "Опрацювання завершено. Результат записано у " << outputFileName << endl;
}


int main()
{
    setlocale(LC_ALL, "Ukrainian");

    const char* fileIn = "t1.txt";
    const char* fileOut = "t2.txt";

    ProcessFiles(fileIn, fileOut);

    return 0;
}