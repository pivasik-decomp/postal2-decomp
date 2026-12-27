
extern int D_101E554C;
struct LegacyGLCaps26 { int* func_101BF230(); };
int* LegacyGLCaps26::func_101BF230() {
    char* p=(char*)this;
    *(int*)(p+0x28320)=1;
    int* caps=(int*)(p+0x28318);
    if(D_101E554C) {
        *caps=3;
        *(int*)(p+0x2831c)=0xe;
    } else {
        *caps=1;
        *(int*)(p+0x2831c)=0;
    }
    return caps;
}
