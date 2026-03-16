#include <math.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

float A = 0, B = 0, C = 0;

int width = 120;
int height = 40;

float zbuffer[120 * 40];
char buffer[120 * 40];

float cubeWidth = 10;
float distanceFromCam = 50;
float K1 = 40;
float incrementSpeed = 0.3;

float calculateX(float i, float j, float k) {
    return j * sin(A) * sin(B) * cos(C) - k * cos(A) * sin(B) * cos(C)
           + j * cos(A) * sin(C) + k * sin(A) * sin(C)
           + i * cos(B) * cos(C);
}

float calculateY(float i, float j, float k) {
    return j * cos(A) * cos(C) + k * sin(A) * cos(C)
           - j * sin(A) * sin(B) * sin(C)
           + k * cos(A) * sin(B) * sin(C)
           - i * cos(B) * sin(C);
}

float calculateZ(float i, float j, float k) {
    return k * cos(A) * cos(B) - j * sin(A) * cos(B)
           + i * sin(B);
}

void calculateSurface(float cubeX, float cubeY, float cubeZ, char ch) {

    float x = calculateX(cubeX, cubeY, cubeZ);
    float y = calculateY(cubeX, cubeY, cubeZ);
    float z = calculateZ(cubeX, cubeY, cubeZ) + distanceFromCam;

    float ooz = 1 / z;

    int xp = (int)(width / 2 + K1 * ooz * x * 2);
    int yp = (int)(height / 2 + K1 * ooz * y);

    int idx = xp + yp * width;

    if (idx >= 0 && idx < width * height) {
        if (ooz > zbuffer[idx]) {
            zbuffer[idx] = ooz;
            buffer[idx] = ch;
        }
    }
}

int main() {

    printf("\x1b[2J");

    while (1) {

        memset(buffer, ' ', width * height);

        for (int i = 0; i < width * height; i++)
            zbuffer[i] = 0;

        for (float cubeX = -cubeWidth; cubeX < cubeWidth; cubeX += incrementSpeed) {
            for (float cubeY = -cubeWidth; cubeY < cubeWidth; cubeY += incrementSpeed) {

                calculateSurface(cubeX, cubeY, -cubeWidth, '#');
                calculateSurface(cubeWidth, cubeY, cubeX, '$');
                calculateSurface(-cubeWidth, cubeY, -cubeX, '~');
                calculateSurface(-cubeX, cubeY, cubeWidth, '@');
                calculateSurface(cubeX, -cubeWidth, -cubeY, ';');
                calculateSurface(cubeX, cubeWidth, cubeY, '+');

            }
        }

        printf("\x1b[H");
        printf("\033[32m"); // verde

        for (int k = 0; k < width * height; k++) {
            putchar(k % width ? buffer[k] : '\n');
        }

        printf("\033[0m"); // reset

        A += 0.05;
        B += 0.05;
        C += 0.01;
        usleep(33);
    }

    return 0;
}
