#include <stdio.h>
#include <string.h>

int main()
{
    char *arr[] = {
        "Amit",
        "Rahul",
        "Vaibhav",
        "Amit",
        "Sanket",
        "Rahul"
    };

    int size = sizeof(arr) / sizeof(arr[0]);
    int found;

    printf("Duplicate Strings:\n");

    for(int i = 0; i < size; i++)
    {
        found = 0;

        for(int j = i + 1; j < size; j++)
        {
            if(strcmp(arr[i], arr[j]) == 0)
            {
                found = 1;
                break;
            }
        }

        // Check if already printed before
        if(found)
        {
            int alreadyPrinted = 0;

            for(int k = 0; k < i; k++)
            {
                if(strcmp(arr[i], arr[k]) == 0)
                {
                    alreadyPrinted = 1;
                    break;
                }
            }

            if(!alreadyPrinted)
                printf("%s\n", arr[i]);
        }
    }

    return 0;
}