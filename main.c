#include "trabalho.h"
#include <stdlib.h>

int main()
{

    tLivros *TL =(tLivros *)malloc(sizeof(tLivros));
    lUsers *LU =(lUsers *)malloc(sizeof(lUsers));
    lLivros *LL = (lLivros *)malloc(sizeof(lLivros));
    initLlivros(LL);
    initlUser(LU);
    initTlivros(TL);

    menu(TL,LU,LL);

    return 0;
}