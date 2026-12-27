/* 1 function from 0x10292C30 to 0x10292C79, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
inline void* operator new(unsigned int,void* p){return p;}
class UMaterial;class FStaticMeshMaterial{public:UMaterial* material;int a,b;__declspec(dllimport) FStaticMeshMaterial(UMaterial*);};
int func_10292C30(FArray* a,UMaterial* m){int n=a->ArrayNum;for(int i=0;i<n;++i)if(((FStaticMeshMaterial*)a->Data)[i].material==m)return i;int idx=a->Add(1,12);FStaticMeshMaterial* dest=(FStaticMeshMaterial*)a->Data+idx;if(dest)new(dest) FStaticMeshMaterial(m);return n;}
