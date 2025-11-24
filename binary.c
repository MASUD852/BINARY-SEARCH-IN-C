#include <stdio.h>
#include <stdlib.h>
void display(int *array, int i)
{
    if (i >= 0)
    {
        printf("SEARCHING IS SUCCESFUL,YOUR ITEM:=>%d IS IN THE ARRAY AND THE INDEX OF THE ITEM IS:[%d]\n", array[i], i);
    }
    else
    {
        printf("YOUR ITEM IS NOT IN THE ARRAY, SORRY!!\n");
    }
    /**
     * THE BEST CASE TIME COMPLEXITY OF THE DISPLAY FUNCTION IS O(1)
     * IN THE SAME WAY, THE WORST CASE TIME COMPLEXITY OF THE DISPLAY FUNCTION IS O(1) AS WELL
     * SO, AS A WHOLE, THE TIME COMPLEXITY OF THE DISPLAY FUNCTION IS O(1)
     */
}
void binary_search(int *array, int size, int number)
{
    int low = 0;
    int high = size - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        printf("%d\n",array[mid]);
        if (array[mid] == number)
        {
            display(array,mid);
            return;
        }
        if (array[mid] < number)
        {
            low = mid + 1;
        }
        else if (array[mid] > number)
        {
            high = mid - 1;
        }
    }
    display(array,-1);
    /**
     * THE BEST CASE TIME COMPLEXITY OF THE BINARY-SEARCH'S ALGORITHM IS O(1) IF OUR SEARCHING-NUMBER IS 5 
     * OTHERWISE, THE WORST CASE TIME COMPLEXITY OF THE BINARY-SEARCH'S ALGORITHM IS O(logn)
     * THE MEMORY COMPLEXITY OF THE BINARY-SEARCH'S ALGORITHM IS O(1)
     */
}
int main()
{
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = 10;
    int number;
    printf("ENTER THE NUMBER:=>");
    scanf("%d", &number);
    binary_search(array,size,number);
}