// --- repacked from src/auto/ipdrv/w86_1070EEB0.cpp (0x1070EEB0) ---
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
class FArchive {
public:
    virtual void v0();
    virtual void Serialize(void* V, int Length);
    virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c();
    virtual int AtEnd();
};
int __stdcall CmpArch(FArchive& A, FArchive& B) {
    try {
        unsigned char Last = 0;
        int Run = 0;
        while (!A.AtEnd()) {
            unsigned char b1;
            A.Serialize(&b1, 1);
            B.Serialize(&b1, 1);
            if (b1 != Last) {
                Last = b1;
                Run = 1;
            } else if (++Run == 5) {
                unsigned char cnt;
                A.Serialize(&cnt, 1);
                if (cnt < 2) appFailAssert("cnt>=2", "f", 0xc6);
                while (cnt-- > 5) {
                    B.Serialize(&b1, 1);
                }
                Run = 0;
            }
        }
        return 1;
    } catch (wchar_t* Err) { throw Err; }
}
