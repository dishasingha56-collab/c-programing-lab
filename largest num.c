//w.a.p to find the largest number in an array
int main() {
    int n, i, largest;

    printf("the size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("largest number = %d\n", largest);
    return 0;
}
