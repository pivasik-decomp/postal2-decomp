
#pragma optimize("s",on)
extern "C" double func_1003342D(double x,int exp) {
    double y=x;
    unsigned short hi=*(unsigned short*)((char*)&x+6);
    *(unsigned short*)((char*)&y+6)=(unsigned short)(((exp+0x3fe)<<4)|(hi&0x800f));
    return y;
}
#pragma optimize("",on)
