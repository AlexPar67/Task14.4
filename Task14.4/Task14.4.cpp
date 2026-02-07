#include <iostream>

int main()
{
    float a[4][4];
    float b[4];
    float c[4];

    std::cout << "=== Multiplying a 4x4 matrix by a vector ===\n\n";

    std::cout << "Input the elements of matrix A(4x4):\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            std::cout << "A[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }

    std::cout << "\nMatrix A:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }

    std::cout << "\nInput the elements of vector B(4 elements):\n";
    for (int i = 0; i < 4; i++) {
        std::cout << "A[" << i << "] = ";
        std::cin >> b[i];
    }

    std::cout << "\nVector B:\n";
    for (int i = 0; i < 4; i++) {
        std::cout << b[i] << " ";
    }
    std::cout << std::endl;

    for (int i = 0; i < 4; i++) {
        float sum = .0f;

        for (int j = 0; j < 4; j++) {
            sum += a[i][j] * b[j];
        }

        c[i] = sum;
    }

    std::cout << "\n=== The result of multiplying matrix A by vector B ===\n";
    std::cout << "Vector C = A * B:\n";
    for (int i = 0; i < 4; i++) {
        std::cout << "C[" << i << "] = " << c[i] << std::endl;
    }
}

