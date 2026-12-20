#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>
int main()
{
    setlocale(LC_ALL,".UTF8");
    char ch;
    int r;
    printf("Введите символ: ");
    scanf(" %c", &ch);
    printf("Введите радиус r: ");
    scanf("%d", &r);
    int ax = 0, ay = r;
    int bx = 2 * r, by = 0;
    int cx = 3 * r, cy = 2 * r + r / 2;
    int dx = r, dy = 2 * r + r / 2;
    int W = cx;
    int H = cy;
    for (int y = 0; y <= H; y++) {
        for (int x = 0; x <= W; x++) {
            int ab = round(ay + (double)(by - ay) * (x - ax) / (bx - ax));
            int bc = round(bx + (double)(cx - bx) * (y - by) / (cy - by));
            int da = round(ax + (double)(dx - ax) * (y - ay) / (dy - ay));
            if ((x >= ax && x <= bx && y == ab) || (y >= by && y <= cy && x == bc) || (y == dy && x >= dx && x <= cx) || (y >= ay && y <= dy && x == da))
            {
                printf("%c ", ch);
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}