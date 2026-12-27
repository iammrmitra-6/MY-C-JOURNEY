#include<stdio.h>
int main()
{
    int n;
    int arr[100];
    int isPalindrome = 1;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < n / 2; i++)
    {
        if(arr[i] != arr[n - i - 1])
        {
            isPalindrome = 0;
            break;
        }
    }
    if(isPalindrome)
    {
        printf("The array is palindrome\n");
    }
    else
    {
        printf("The array is not palindrome\n");
    }

    return 0;
}