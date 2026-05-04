#include <cs50.h>
#include <stdio.h>
#include<ctype.h>
#include <string.h>
#include <math.h>


int count_letters(string text);
int count_words(string text);
int count_sentences(string text);



int main(void)
{

    string text = get_string("Text: ");

    float letters_number = (count_letters(text));
    float words_number = (count_words(text));
    float sentences_number = (count_sentences(text));

    float L = (letters_number / words_number * 100 );
    float S = ((sentences_number / words_number) * 100);

    float index = 0.0588 * L - 0.296 * S - 15.8;

    if (index >= 1 && index < 16)
    {
        printf("Grade %i\n",(int) round(index));
    }
    else if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }

}




int count_letters(string text)
{
    int letters = 0;

    for (int i = 0; i < strlen(text); i++)
    {
        if (isalpha(text[i]))
        {
            letters++;
        }
    }
    return letters;
}



int count_words(string text)
{
    int words = 0;

    for (int x = 0; x < strlen(text); x++)
    {
        if (text[x] == 32)
        {
            words++;
        }

    }
    words = words + 1;
    return words;
}




int count_sentences(string text)
{
    int sentences = 0;

    for (int y = 0; y < strlen(text); y++)
    {
        if (text[y] == 46)
        {
            sentences++;
        }
        else if (text[y] == 63)
        {
            sentences++;
        }
        else if (text[y] == 33)
        {
            sentences++;
        }

    }
    return sentences;
}