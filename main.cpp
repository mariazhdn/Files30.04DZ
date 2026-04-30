#include <iostream>
using namespace std;

void MoveTextToFile(FILE* file, char words[][50], int count)
{
    if (file != nullptr)
    {
        for (int i = 0; i < count; i++)
        {
            fputs(words[i], file);
            fputs(" ", file);
        }
        fclose(file);
    }
    else
    {
        cout << "Error\n";
    }
}

int main ()
{
    char filename[100];
    cout << "Enter name of file that you need: ";
    cin >> filename;

    FILE* file = fopen(filename, "w"); //перезапис
    if (file == nullptr)
    {
        cout << "Error!\n";
        return 1;
    }

    const int MAX_WORDS = 100;
    const int MAX_LEN = 50;
    char words[MAX_WORDS][MAX_LEN];
    int count = 0;

    cout << "Enter words that you need (when you finish, write 'stop'): \n";

    while (true)
    {
        char input[MAX_LEN];
        cin >> input;

        if (strcmp(input, "stop") == 0)
        {
            break;
        }
        strcpy(words[count], input);
        count++;
    }

    MoveTextToFile(file, words, count);

    cout << "Words successfully written to file: " << filename << endl;
    
}