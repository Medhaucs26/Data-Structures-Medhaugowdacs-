#include <stdio.h>

#define MAX 100

int main()
{
    int HT[MAX];
    int m, n, i, j, key, index, pos;

    printf("Enter the size of hash table: ");
    scanf("%d", &m);

    if (m < 1 || m > MAX)
    {
        printf("Invalid hash table size!\n");
        return 0;
    }

    // Initialize hash table
    for (i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number of records!\n");
        return 0;
    }

    // Insert employee keys
    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }

        // Hash function
        index = key % m;

        // Linear probing
        for (j = 0; j < m; j++)
        {
            pos = (index + j) % m;

            if (HT[pos] == -1)
            {
                HT[pos] = key;
                printf("Key %d inserted at address %02d\n",
                       key, pos);
                break;
            }
            else
            {
                printf("Collision at address %02d\n",pos);
            }
        }

        if (j == m)
            printf("Hash table is full! Key %d cannot be inserted.\n",
                   key);
    }

    // Display hash table
    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }

    return 0;
}
