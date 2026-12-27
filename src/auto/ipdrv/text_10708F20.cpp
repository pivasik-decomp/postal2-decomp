#include "common.h"



extern "C" void func_10708FF0(const unsigned char*,int,unsigned char*);extern "C" void D_1070100A(unsigned char*,int,unsigned char*);void func_10708F20(unsigned char* data,int n,const unsigned char* key){unsigned char s[260];int len=0;const unsigned char* p=key;while(*p){++p;++len;}func_10708FF0(key,len,s);D_1070100A(data,n,s);}

