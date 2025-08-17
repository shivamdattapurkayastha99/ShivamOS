/* osapi.c */
#include "osapi.h"

// int main(int argc, char *argv[]) {
//     return 0;
// }
private fd fds[256];
private bool isopen(fd file) {
    signed int posixfd;
    if (file<2)
    {
       return false;
    }
    
    posixfd=getposixfd(file);
    if(posixfd==-1) {
        return false;
    }
    if ((fstat(posixfd),NULL)==-1)
    {
        return false;
    }
    
    return true;
    
}
public bool store(fd file,int8 c){
    if (file>1){
        if (!isopen(file)) {
            reterr(ErrBadFD);
        }
    }
}