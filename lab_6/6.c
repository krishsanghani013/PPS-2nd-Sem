
#include <stdio.h>
void main()
{
    int rad, con;
    while (1)
    {
        printf("Enter Radius:");
        scanf("%d", &rad);

        printf("Volume is = %d", 4 / 3 * 3.14 * rad * rad * rad);

        printf("you want to continue (1 or 0)");
        scanf("%d", &con);
        if (con == 0)
        {
            break;
        }
    }

}







































// #include <stdio.h>
// #define PI 3.14159

// int main()
// {
//     float radius;
//     while (1)
//     {
//         printf("Enter radius (<=0 to exit): ");
//         scanf("%f", &radius);
//         if (radius <= 0)
//         {
//             printf("Terminating program.\n");
//             break;
//         }
//         float volume = (4.0 / 3.0) * PI * radius * radius * radius;
//         printf("Volume of sphere with radius %.2f is %.2f\n", radius, volume);
//     }
//     return 0;
// }