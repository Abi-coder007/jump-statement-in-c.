//    break

#include <stdio.h>
int main() {
    int i;
    for(i=1;i<=10;i++){
    if(i==5)
    break;
    printf("%d",i);
    }
    return 0;
}

// 1234

//    continue

#include <stdio.h>
int main() {
    int i;
    for(i=1;i<=10;i++) {
        if(i==5)
        continue;
        printf("%d",i);
    }
    return 0;
}

// 1234678910


//   goto
#include<stdio.h> 
int main() {
    int i=1;
    start:
    printf("%d",i);
    i++;
    if(i<=5)
    goto start;
    return 0;
    
}

//  12345


//  return

#include <stdio.h> 
int add(int a,int b) {
    return a + b;
}
int main() {
    printf("%d",add(5,3));
    return 0;
}

// 8






