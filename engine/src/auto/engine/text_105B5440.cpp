// --- repacked from src/auto/engine/text_105B5520.cpp (0x105B5520) ---
class FMemStack {
public:
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
__declspec(dllimport) extern FMemStack GMem;
struct Obj105B5520 {
    virtual ~Obj105B5520();
    void* Data;
    Obj105B5520(int Count);
};
Obj105B5520::Obj105B5520(int Count) {
    Data = GMem.PushBytes(Count * 4, 8);
}
