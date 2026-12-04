#include <stdio.h>
int main(){
    int voteage = 15;
    char eligiability = 'E';
    char ineligiability = 'N';
    int result = (voteage >= 18)?eligiability: ineligiability;
    printf("%c",result);
}