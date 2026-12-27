#include "common.h"
extern const char D_101D77A8[]; __declspec(noreturn) void __stdcall func_101CB502(void*,const void*);
extern const wchar_t D_101CE62C[],D_101D4950[];
__declspec(dllimport) void appUnwindf(const wchar_t*,...);

struct DotGLSphereW22 {float X,Y,Z,W;};
struct DotLightingInterfaceW22{
 unsigned int vtable,f4;
 unsigned char prefix[0x23608];
 unsigned char* state;
 void* func_101B4570(void*);
 void func_101C3250(int,int,int,void*,int,DotGLSphereW22);
};
#define GL22_LSTATE state
void DotLightingInterfaceW22::func_101C3250(int lighting,int staticLight,int modulate,void* texture,int option,DotGLSphereW22 sphere){
 wchar_t* temp;
 try {
    void* cached=0;
    if(texture)cached=func_101B4570(texture);
    *(void**)(GL22_LSTATE+0x17c)=cached;
    *(int*)(GL22_LSTATE+0x178)=option;
    *(int*)(GL22_LSTATE+0x16c)=lighting;
    *(int*)(GL22_LSTATE+0x170)=staticLight;
    *(int*)(GL22_LSTATE+0x174)=modulate;
    *(DotGLSphereW22*)(GL22_LSTATE+0x180)=sphere;
    f4=1;
 }catch(wchar_t* Err){temp=Err;func_101CB502(&temp,D_101D77A8);}catch(...){appUnwindf(D_101CE62C,D_101D4950);throw;}
}
