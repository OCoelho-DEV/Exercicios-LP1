#include <stdio.h>

void medias(int vs[12]){
    int media = 0;
    for (int i = 0; i <= 10; i += 2){
        media = (vs[i] + vs[i+1]) / (int) 2;
        vs[i/2] = media;
    }
    for (int k = 6; k < 12; k++){
        vs[k] = 0;
    }
}

int main(){
    int vet[12] = { 70,40,50,70,80,30,60,60,90,50,70,60 };
    
    medias(vet);

    printf("\nMédias bimestrais:\n");
    for (int i = 0; i < 12; i++){
        printf("%d, ", vet[i]);
    }

    printf("\n");
    return 0;
}