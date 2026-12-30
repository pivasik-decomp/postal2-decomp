
extern "C" void* __cdecl func_10469380(void* Dst, const void* Src, int Size);
struct FInner105BAAD0 { int pad0[2]; void* Data; int Num; };
struct FItem105BAAD0 { int pad0[2]; FInner105BAAD0* Inner; };
class FObj105BAAD0 {
public:
    int pad0; FItem105BAAD0** Items; int NumItems;
    void __thiscall CopyAll(void* Dest);
};
void __thiscall FObj105BAAD0::CopyAll(void* Dest) {
    char* P = (char*)Dest;
    for (int i = 0; i < NumItems; i++) {
        FInner105BAAD0* Inner = Items[i]->Inner;
        int Count = Inner->Num;
        func_10469380(P, Inner->Data, Count * 2);
        P += Count * 2;
    }
}