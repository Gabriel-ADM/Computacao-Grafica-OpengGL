#include <stdio.h>

float convertColor(int colorRGB)
{
    float colorCMY;
    colorCMY = 1.0f - (colorRGB / 255.0f);

    return colorCMY;
}

int main(int argc, char const *argv[])
{
    printf("Digite valores RGB, na ordem R G e B:\n");
    int red, green, blue;
    float cyan, magenta, yellow;
    scanf("%d %d %d", &red, &green, &blue);
    if (red > 255 || green > 255 || blue > 255)
    {
        printf("Erro: Os valores RGB não podem ultrapassar 255.");
    }
    else if (red < 0 || green < 0 || blue < 0)
    {
        printf("Erro: Os valores RGB não podem ser inferiores a 0");
    }
    else
    {
        cyan = convertColor(red);
        magenta = convertColor(green);
        yellow = convertColor(blue);

        printf("Os valores convertidos são: [C = %.2f, M = %.2f, Y = %.2f]\n", cyan, magenta, yellow);
    }

    return 0;
}
