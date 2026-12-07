#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];
    char str2[100];
    int freq1[256] = {0};
    int freq2[256] = {0};
    int i, eh_permutacao = 1;

    printf("Digite a primeira cadeia: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Digite a segunda cadeia: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    if (strlen(str1) != strlen(str2)) {
        eh_permutacao = 0;
    } else {
        i = 0;
        while (str1[i] != '\0') {
            freq1[(unsigned char)str1[i]]++;
            i++;
        }

        i = 0;
        while (str2[i] != '\0') {
            freq2[(unsigned char)str2[i]]++;
            i++;
        }

        for (i = 0; i < 256; i++) {
            if (freq1[i] != freq2[i]) {
                eh_permutacao = 0;
                break;
            }
        }
    }

    if (eh_permutacao) {
        printf("A primeira cadeia e uma permutacao da segunda.\n");
    } else {
        printf("A primeira cadeia NAO e uma permutacao da segunda.\n");
    }

    return 0;
}