#include <stdio.h>
#include <stdlib.h>



#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int next = 0;
int count = 0;

void insert(int value);
void printLog(void);

int main()
{
    int value;

    printf("Enter sensor values (enter -1 to stop):\n");
    while (scanf("%d", &value) == 1 && value != -1)
        insert(value);

    printf("Stored samples (oldest -> newest): ");
    printLog();
    return 0;
}

void insert(int value)
{
    buffer[next] = value;
    next = (next + 1) % BUFFER_SIZE;
    if (count < BUFFER_SIZE)
        ++count;
}

void printLog(void)
{
    int i, start;

    if (count < BUFFER_SIZE)
        start = 0;
    else
        start = next;

    for (i = 0; i < count; ++i)
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    printf("\n");
}


