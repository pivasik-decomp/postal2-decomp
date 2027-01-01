// --- repacked from src/auto/core/w253_func_1017C810.cpp (0x1017C810) ---
// Core.dll 1017C810 (93 B, 4 relocs) - UStrProperty::CopyCompleteValue
extern "C" unsigned short D_1019FF84[];
extern "C" void* __cdecl func_10136730(void*, const void*, unsigned int);

struct FString {
    unsigned short* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    const unsigned short* operator*() const { return ArrayNum ? Data : D_1019FF84; }
    FString& operator=(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(2);
            if (ArrayNum)
                func_10136730(Data, *Other, ArrayNum * 2);
        }
        return *this;
    }
};

struct UStrProperty {
    void CopyCompleteValue(void* Dest, void* Src, int Extra) const;
};

void UStrProperty::CopyCompleteValue(void* Dest, void* Src, int Extra) const {
    *(FString*)Dest = *(const FString*)Src;
}
