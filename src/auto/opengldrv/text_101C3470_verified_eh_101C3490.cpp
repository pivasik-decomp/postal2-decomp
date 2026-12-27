#include "common.h"
extern const char D_101D77A8[]; __declspec(noreturn) void __stdcall func_101CB502(void*,const void*);
extern const wchar_t D_101CE62C[],D_101D5218[];
__declspec(dllimport) void appUnwindf(const wchar_t*,...);

#ifndef DOT_GL_TARRAY_W22
#define DOT_GL_TARRAY_W22
template<class T> class TArray {public:void* Data;int Num,Max;__declspec(dllimport) int Add(int);__declspec(dllimport) T& operator()(int);};
#endif
struct DotReservationDeviceW22{
 unsigned char prefix[0x27cf4];int cap;
 unsigned char gap[0xc];int reservations,bytes,stride,format;
 TArray<unsigned char> data;
};
struct DotReservationInterfaceW22{
 unsigned char prefix[0x23c04];DotReservationDeviceW22* device;
 int func_101C3490(unsigned char** output,int vertices,int stride,int format);
};
int DotReservationInterfaceW22::func_101C3490(unsigned char** output,int vertices,int stride,int format){
 wchar_t* temp;
 try {
    if(!vertices){*output=0;return 0;}
    DotReservationDeviceW22* dev=device;
    if(vertices>=dev->cap)vertices=dev->cap-1;
    int bytes=vertices*stride;
    dev->stride=stride;
    dev->format=format;
    int old=dev->data.Num;
    dev->bytes=bytes;
    if(bytes>old)dev->data.Add(bytes-old);
    *output=&dev->data(0);
    ++dev->reservations;
    return vertices;
 }catch(wchar_t* Err){temp=Err;func_101CB502(&temp,D_101D77A8);}catch(...){appUnwindf(D_101CE62C,D_101D5218);throw;}
}
