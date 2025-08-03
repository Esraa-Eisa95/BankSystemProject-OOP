#pragma once
#pragma warning (disable : 4996)

#include<iostream>
#include<string>
#include<cmath>
#include <cstdlib>
#include "clsString.h"
#include "clsDate.h"

using namespace std;

class clsUtil
{
private:

public:

    static void Srand()
    {
         srand((unsigned)time(NULL)); // no return ;
    }

    static int RandomNumber(int from, int to)
    {


        int Random;
        Random = rand() % (to - from + 1) + from;
        return Random; //100%



    }

    enum enCharType
    {
        CapitalLitter =1,
        SmallerLitter =2,
        MixChar =3,
        Digit =4,
        SpecialCharacter = 5
    };

    static char GetRandomCharacter(enCharType CharType)
    {

        //updated this method to accept mixchars
        if (CharType == MixChar)
        {
            //Capital/Samll/Digits only
            CharType = (enCharType)RandomNumber(1, 3);

        }

        switch (CharType)
        {

        case enCharType::SmallerLitter:
        {
            return char(RandomNumber(97, 122));
            break;
        }
        case enCharType::CapitalLitter:
        {
            return char(RandomNumber(65, 90));
            break;
        }
        case enCharType::SpecialCharacter:
        {
            return char(RandomNumber(33, 47));
            break;
        }
        case enCharType::Digit:
        {
            return char(RandomNumber(48, 57));
            break;
        }
    defualt:
        {
            return char(RandomNumber(65, 90));
            break;
        }
        }
    }

    static string GenerateWord(enCharType charType, short Length)
    {
        string word;
        for (int i = 1; i <= Length; i++)
        {
            word = word + GetRandomCharacter(charType);
        }
        return word;
    }

    static string GenerateKey(enCharType charType)
    {
        string Key = "";
        Key = GenerateWord(charType, 4) + "-";
        Key = Key + GenerateWord(charType, 4) + "-";
        Key = Key + GenerateWord(charType, 4) + "-";
        Key = Key + GenerateWord(charType, 4);

        return Key;
    }

    static void GenerateKeys(short NumberOfKeys, enCharType charType)
    {
        for (int i = 1; i <= NumberOfKeys; i++)
        {
            cout << " key { " << i << " } : " << GenerateKey(charType) << endl;
        }
    }

    static void Swap(int& A, int& B)
    {
        int temp;
        temp = A;
        A = B;
        B = temp;
    } // swap Numbers

    static void Swap(string& S1, string& S2)
    {
        string temp;
        temp = S1;
        S1 = S2;
        S2 = temp;
    } // swap strings

    static void Swap(double& S1, double& S2)
    {
       double temp;
        temp = S1;
        S1 = S2;
        S2 = temp;
    } // swap strings

    static void Swap(bool& S1, bool& S2)
    {
      bool temp;
        temp = S1;
        S1 = S2;
        S2 = temp;
    } // swap strings

    static void Swap(char& S1, char& S2)
    {
        char temp;
        temp = S1;
        S1 = S2;
        S2 = temp;
    } // swap strings

    static void Swap(clsDate& D1, clsDate& D2)
    {
        clsDate::SwapDates(D1, D2);
    } // swap dates

    static void ShuffledArray(int arr[100], int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);



        }

    }

    static void ShuffledArray(string arr[100], int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);



        }

    }

    static void FillArrayWithRandomNumbers(int arr[100], int arrLength, int FirstNum, int LastNum)
    {
        for (int i = 0; i < arrLength; i++)
        {
            arr[i] = RandomNumber(FirstNum, LastNum);
        }
    }

    static void FillArrayWithRandomWords(string arr[100], enCharType charType, int arrLength, int WordLength)
    {
        for (int i = 0; i < arrLength; i++)
        {
            arr[i] = GenerateWord(charType, WordLength);
        }
    }

    static void FillArrayWithRandomKeys(string arr[100], enCharType charType, int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
        {
            arr[i] = GenerateKey( charType);
        }
    }

    static string  Tabs(short NumberOfTabs)
    {
        string t = "";

        for (int i = 1; i < NumberOfTabs; i++)
        {
            t = t + "\t";
            cout << t;
        }
        return t;

    }

    static string  EncryptText(string Text, short EncryptionKey=2)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] + EncryptionKey);

        }

        return Text;

    }

    static string  DecryptText(string Text, short EncryptionKey=2)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] - EncryptionKey);

        }
        return Text;

    }


    static string NumberToText(int Number)
    {

        if (Number == 0)
        {
            return "";
        }

        if (Number >= 1 && Number <= 19)
        {
            string arr[] = { "", "One","Two","Three","Four","Five","Six","Seven",
        "Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen",
          "Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };

            return  arr[Number] + " ";

        }

        if (Number >= 20 && Number <= 99)
        {
            string arr[] = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety" };
            return  arr[Number / 10] + " " + NumberToText(Number % 10);
        }

        if (Number >= 100 && Number <= 199)
        {
            return  "One Hundred " + NumberToText(Number % 100);
        }

        if (Number >= 200 && Number <= 999)
        {
            return   NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
        }

        if (Number >= 1000 && Number <= 1999)
        {
            return  "One Thousand " + NumberToText(Number % 1000);
        }

        if (Number >= 2000 && Number <= 999999)
        {
            return   NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
        }

        if (Number >= 1000000 && Number <= 1999999)
        {
            return  "One Million " + NumberToText(Number % 1000000);
        }

        if (Number >= 2000000 && Number <= 999999999)
        {
            return   NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
        }

        if (Number >= 1000000000 && Number <= 1999999999)
        {
            return  "One Billion " + NumberToText(Number % 1000000000);
        }
        else
        {
            return   NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
        }


    }








};

