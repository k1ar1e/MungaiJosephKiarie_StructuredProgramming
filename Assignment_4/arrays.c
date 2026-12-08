#include <stdio.h>
#include <stdlib.h>

int main()
{
    int studentsmks[10] = {1,0,5,6,8,3,4,7,6,1};
    int max = 0;
    int min = 0;
    int sum = 0;
    for (int i = 0; i < 10; i++) {
    {
    printf("%d ", studentsmks[i]);

    sum = sum + studentsmks[i];
    if (studentsmks[i] > max)
        max = studentsmks[i]; }

    }

    return 0;
}
