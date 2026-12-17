
#include<stdio.h>
#define MAX 100




int main()
{
    int HT[MAX];
    int m, n, key, index;
    int i, j;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
    {
        HT[i] = -1;
    }

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        index = key % m;

        j = index;

        while(HT[j] != -1)
        {
            j = (j + 1) % m;

            if(j == index)
            {
                printf("Hash Table is Full. Key %d cannot be inserted.\n", key);
                break;
            }
        }

        if(HT[j] == -1)
        {
            HT[j] = key;
            printf("Key %d inserted at address %d\n", key, j);
        }
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(HT[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", HT[i]);
    }

    return 0;
}
