#include <stdio.h>
void bubble_sort (int dizi[], int boyut)
{
    // Finds the biggest and swaps it with the rightest element.
    printf("Bubble Sort:\n\n");
    int i,j,temp;
    for (i = 0; i < boyut; i++)
    {
        for (j = 1; j < boyut - i; j++)
        {
            if (dizi[j-1] > dizi[j])
            {
                temp = dizi[j];
                dizi[j] = dizi[j-1];
                dizi[j-1] = temp;
            }
        }
    }
    for (i = 0; i < boyut; i++)
        printf("%d  ", dizi[i]);
    printf("\n\n---------------------------------------------\n\n");
}
void selection_sort (int dizi[], int boyut)
{
    // Finds the smallest and swaps it with the leftest element.
    printf("Selection Sort:\n\n");
    int i,j,min_index,temp;
    for (i = 0; i < boyut; i++)
    {
        min_index = i;
        for (j = i; j < boyut; j++)
        {
            if (dizi[j] < dizi[min_index])
            {
                min_index = j;
            }
        }
        temp = dizi[i];
        dizi[i] = dizi[min_index];
        dizi[min_index] = temp;
    }
    for (i = 0; i < boyut; i++)
        printf("%d  ", dizi[i]);
    printf("\n\n---------------------------------------------\n\n");
}
void insertion_sort (int dizi[], int boyut)
{
    // Takes the first value and sorts the array's left side for each step of the main loop.
    printf("Insertion Sort:\n\n");
    int i, j, eleman;
    for (i = 0; i < boyut; i++)
    {
        eleman = dizi[i];
        j = i-1;
        while (j >= 0 && dizi[j] > eleman)
        {
            dizi[j+1] = dizi[j];
            j--;
        }
        dizi[j+1] = eleman;
    }
    for (i = 0; i < boyut; i++)
        printf("%d  ", dizi[i]);
    printf("\n\n---------------------------------------------\n\n");
}
int main()
{
    int dizi[10] = {12, 23, 1, 5, 2, 7, 9, 43, 22, 10};
    bubble_sort(dizi,10);
    selection_sort(dizi,10);
    insertion_sort(dizi,10);
    return 0;
}
