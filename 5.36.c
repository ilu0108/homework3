#include <stdio.h>

// 將 n 塔從 from 移到 to，輔助柱為 aux
void hanoi(int n, char from, char aux, char to) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    hanoi(n - 1, from, to, aux);            // 將 n-1 從 A 移到 B
    printf("Move disk %d from %c to %c\n", n, from, to); // 移最大盤
    hanoi(n - 1, aux, from, to);            // 將 n-1 從 B 移到 C
}

int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);

    hanoi(n, 'A', 'B', 'C');
    return 0;
}


