// --- repacked from src/auto/engine/text_105DBEB0.cpp (0x105DBEB0) ---
class FMemStack {
public:
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" void __cdecl func_10469600(void* Dest, int Count);
void* func_105DBEB0(int Count, FMemStack& Mem, int Unused, int ElementSize, int Align) {
    int Size = Count * ElementSize;
    unsigned char* P = Mem.PushBytes(Size, Align);
    func_10469600(P, Size);
    return P;
}
