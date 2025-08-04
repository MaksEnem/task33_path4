#include <iostream>

template<typename T>
void initialization(T arr[], int SIZE)
{
    for (int i = 0; i < SIZE; ++i)
    {
        std::cout << "Enter the value of element " << i + 1 << ": ";
        std::cin >> arr[i];       
    }    
}

template<typename T>
T arithMean(T arr[], int SIZE)
{
    T sumArr = 0;
    for (int i = 0; i < SIZE; ++i)
    {
        sumArr += arr[i];
    }

    sumArr /= SIZE;
    return sumArr;
}
int main()
{
    const int SIZE = 5;   
    std::string command;
    
    std::cout << "Enter data type: \"int, float or double\": ";
    std::cin >> command;

    if (command == "int")
    {
        int iArr[SIZE];
        initialization(iArr, SIZE);
        std::cout << "Arithmetic mean: " <<  arithMean(iArr, SIZE) << std::endl;
    }
    else if (command == "float")
    {
        float fArr[SIZE];
        initialization(fArr, SIZE);
        std::cout << "Arithmetic mean: " << arithMean(fArr, SIZE) << std::endl;
    }
    else if (command == "double")
    {
        double DArr[SIZE];
        initialization(DArr, SIZE);
        std::cout << "Arithmetic mean: " << arithMean(DArr, SIZE) << std::endl;
    }

    

    return 0;
}