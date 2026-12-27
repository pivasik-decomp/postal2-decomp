#include "common.h"

extern float D_101CF7B0,D_101CF7AC;
void __fastcall func_101B5E40(char* self,void*,unsigned* out,int){out[9]=0x8577;out[12]=0x8577;out[5]=0x2100;out[6]=0x2100;if((*reinterpret_cast<int*>(*reinterpret_cast<char**>(self+0x23610)+0x174)!=0)){*reinterpret_cast<float*>(out+0x15)=D_101CF7B0;return;}*reinterpret_cast<float*>(out+0x15)=D_101CF7AC;}

extern float D_101CF7B0,D_101CF7AC;
void __fastcall func_101B5EA0(char* self,void*,unsigned* out,int){out[8]=0x8577;out[9]=0x8578;out[5]=0x2100;*reinterpret_cast<float*>(out+0x15)=(*reinterpret_cast<int*>(*reinterpret_cast<char**>(self+0x23610)+0x174)!=0)?D_101CF7B0:D_101CF7AC;out[0xb]=0x8578;out[6]=0x1e01;}

extern float D_101CF7B0,D_101CF7AC;
void __fastcall func_101B5F90(char* self,void*,unsigned* out,unsigned tex){out[11]=0x8578;out[8]=0x1702;out[9]=0x8578;out[6]=0x1e01;out[5]=0x2100;*reinterpret_cast<float*>(out+0x15)=(*reinterpret_cast<int*>(*reinterpret_cast<char**>(self+0x23610)+0x174)!=0)?D_101CF7B0:D_101CF7AC;out[0]=tex;out[1]=0x812f;out[2]=0x812f;out[0x17]=1;out[0x19]=0;}

extern float D_101CF7B0,D_101CF7AC;
void __fastcall func_101B61F0(char* self,void*,unsigned* out){out[12]=0x8576;out[9]=0x8576;out[6]=0x2100;out[5]=0x2100;if((*reinterpret_cast<int*>(*reinterpret_cast<char**>(self+0x23610)+0x174)!=0)){*reinterpret_cast<float*>(out+0x15)=D_101CF7B0;return;}*reinterpret_cast<float*>(out+0x15)=D_101CF7AC;}

extern float D_101CF7B0,D_101CF7AC;
void __fastcall func_101B6250(char* self,void*,unsigned* out){out[11]=0x8578;out[12]=0x8576;out[8]=0x8578;out[9]=0x8576;out[6]=0x2100;out[5]=0x2100;*reinterpret_cast<float*>(out+0x15)=(*reinterpret_cast<int*>(*reinterpret_cast<char**>(self+0x23610)+0x174)!=0)?D_101CF7B0:D_101CF7AC;out[0]=0;}

extern void __fastcall func_101B6E90(unsigned char*,void*,unsigned*,unsigned char*);
void __fastcall func_101B6010(unsigned char* self,void* unused,unsigned* out,unsigned char* tex){func_101B6E90(self,unused,out,tex);out[0xb]=0x8578;out[6]=0x1e01;out[0xe]=0x302;out[7]=0x8578;out[8]=0x1702;out[9]=0x8578;out[5]=0x8575;}

extern "C" void __stdcall func_101B62C0(unsigned* out,int){out[0xb]=0x8577;out[6]=0x1e01;out[8]=0x8578;out[5]=0x1e01;}

extern float D_101CF7B0,D_101CF7AC;
extern int D_101E5B7C,D_101E5B70;
extern void __fastcall func_101B6E90(unsigned char*,void*,unsigned*,unsigned char*);
void __fastcall func_101B6060(unsigned char* self,void* unused,unsigned* out,unsigned char* tex,int combine,int alpha,int scale){
func_101B6E90(self,unused,out,tex);
out[0xb]=0x8578;out[6]=0x1e01;
if(!combine){
out[8]=0x8578;out[9]=0x1702;
out[5]=scale?0x2100:0x104;
if(scale)*reinterpret_cast<float*>(out+0x15)=D_101CF7B0;
else *reinterpret_cast<float*>(out+0x15)=D_101CF7AC;
} else if(!D_101E5B7C&&!D_101E5B70){
out[8]=0x8578;out[5]=0x1e01;
}else {
out[9]=0x1702;
if(alpha){
out[8]=0x8576;out[7]=0x8578;
if(scale){out[5]=0x2100;out[0x15]=0x40000000;goto END;}
if(D_101E5B7C){out[7]=0x8576;out[5]=0x8744;goto COMBINE;}
if(D_101E5B70){out[0x14]=1;out[5]=0x104;}goto END;
}else{
out[8]=0x8578;
if(scale){out[5]=0x2100;out[0x15]=0x40000000;goto END;}
if(D_101E5B7C){out[5]=0x8744;out[0xe]=0x302;}
else if(D_101E5B70){out[5]=0x104;out[0x10]=0x302;out[0x14]=1;}
else goto END;
out[7]=0x8578;
}
COMBINE:out[8]=0x1702;out[9]=0x8578;
}
END:if(out[0x14]){out[0xa]=0x8578;out[0xb]=0;out[0x12]=0x302;out[6]=0x104;}
}
