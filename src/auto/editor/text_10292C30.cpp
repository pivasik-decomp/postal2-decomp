#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { return p; }
class UMaterial;
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class FStaticMeshMaterial {
public:
    UMaterial* Material;
    int pad[2];
    __declspec(dllimport) FStaticMeshMaterial(UMaterial*);
};
extern "C" int __cdecl func_10292C30(FArray* arr, UMaterial* mat) {
    int n = arr->ArrayNum;
    for (int i = 0; i < n; ++i) {
        if (((FStaticMeshMaterial*)arr->Data)[i].Material == mat)
            return i;
    }
    int idx = arr->Add(1, sizeof(FStaticMeshMaterial));
    new (&((FStaticMeshMaterial*)arr->Data)[idx]) FStaticMeshMaterial(mat);
    return n;
}
