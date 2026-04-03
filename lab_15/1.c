#include <stdio.h>

typedef struct
{
    float real;
    float imag;
} Complex;

Complex addComplex(Complex a, Complex b)
{
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex multiplyComplex(Complex a, Complex b)
{
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag + a.imag * b.real;
    return result;
}

void displayComplex(Complex c)
{
    printf("%.2f + %.2fi\n", c.real, c.imag);
}

int main()
{
    Complex c1, c2, sum, product;
    printf("Enter first complex number (real and imag): ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter second complex number (real and imag): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = addComplex(c1, c2);
    product = multiplyComplex(c1, c2);

    printf("Sum: ");
    displayComplex(sum);
    printf("Product: ");
    displayComplex(product);

    return 0;
}
