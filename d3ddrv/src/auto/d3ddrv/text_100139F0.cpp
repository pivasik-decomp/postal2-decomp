class UClass {};
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBase) const;
};
class UVertexColor : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UVertexColor* __cdecl func_100139F0(UObject* Src) {
    return Src && Src->IsA(UVertexColor::StaticClass()) ? (UVertexColor*)Src : 0;
}
