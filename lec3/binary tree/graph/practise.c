#include <stdio.h>
#include <math.h>

#define max 10

int tree[max];
int size = 0;

void create() {
    printf("binary tree created\n");
}

void insert(int val) {
    if (size >= max) {
        printf("tree is full\n");
        return;
    }
    tree[size] = val;
    size++;
}

void inorder(int i) {
    if (i >= size)
        return;

    inorder(2 * i + 1);
    printf("%d ", tree[i]);
    inorder(2 * i + 2);
}

int height() {
    if (size == 0)
        return -1;

    int h = 0;
    int node = 1;

    while (node <= size) {
        node = node * 2;
        h++;
    }

    return h - 1;
}

int main() {
    int ch, val;

    while (1) {
        printf("\n1.create \n2.insert \n3.inorder \n4.height \n5.exit\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                printf("enter value");
                scanf("%d", &val);
                insert(val);
                break;

            case 3:
                printf("inorder\n");
                inorder(0);
                printf("\n");
                break;

            case 4:
                printf("height =%d\n", height());
                break;

            case 5:
                return 0;
        }
    }
}