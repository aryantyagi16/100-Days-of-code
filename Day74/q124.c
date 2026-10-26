#include <stdio.h>

int main() {
    char srcFile[100], dstFile[100];
    scanf("%s %s", srcFile, dstFile);

    FILE *in = fopen(srcFile, "r");
    FILE *out = fopen(dstFile, "w");
    if (in == NULL || out == NULL) {
        if (in) fclose(in);
        if (out) fclose(out);
        printf("File error\n");
        return 1;
    }

    int ch;
    while ((ch = fgetc(in)) != EOF) {
        fputc(ch, out);
    }

    fclose(in);
    fclose(out);
    printf("File copied successfully to %s\n", dstFile);
    return 0;
}
