#include<stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void insertionSort(int arr[], int len)
{
    for(int i = 1; i < len ; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        while( j>=0 && arr[j]>temp)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;
    }
}

void printFunc(int arr[], int len)
{
    for(int i = 0;i < len;i++)
    {
        printf("%d\n",arr[i]);
    }
}

int main()
{
    printf("Please input 6 num, so that I can sort them!\n");
    int arr[6];
    for(int i = 0;i < 6;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("got it!\n");
    printf("-----------");
    int len = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr,len);
    printFunc(arr,len);
    return 0;
}