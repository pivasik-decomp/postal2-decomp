/* 1 function from 0x1028DDE0 to 0x1028DE08, found by Ghidra. */
#include "common.h"
class UClass;
class __declspec(dllimport) UObject { public: int IsA(UClass*) const; };
class __declspec(dllimport) ULodMesh { public: static UClass* StaticClass(); };

extern "C" __declspec(dllimport) void* __cdecl __imp__StaticClass_ULodMesh__SAPAVUClass__XZ();
extern "C" __declspec(dllimport) int __fastcall __imp__IsA_UObject__QBEHPAVUClass___Z(void* self, void* edx, void* cls);
UObject* func_1028DDE0(UObject* Src) {
  return Src && Src->IsA(ULodMesh::StaticClass()) ? Src : 0;
}
