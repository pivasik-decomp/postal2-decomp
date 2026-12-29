/* 1 function from 0x1028DDE0 to 0x1028DE08, found by Ghidra. */
#include "common.h"
class UClass;
class __declspec(dllimport) UObject { public: int IsA(UClass*) const; };
class __declspec(dllimport) ULodMesh { public: static UClass* StaticClass(); };

UObject* func_1028DDE0(UObject* Src) {
  return Src && Src->IsA(ULodMesh::StaticClass()) ? Src : 0;
}
