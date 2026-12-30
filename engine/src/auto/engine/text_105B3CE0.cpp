// --- repacked from src/auto/engine/text_105B3F70.cpp (0x105B3F70) ---
struct Stream105B3F70 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10(int c);
    virtual void v14();
    virtual void v18();
    virtual int v1c();
    char pad4[0x18];
    unsigned char** CurPtr;
    char pad20[0x0c];
    int* RemPtr;
    int __thiscall func_105B3F70();
};
int __thiscall Stream105B3F70::func_105B3F70() {
    if (*CurPtr && *CurPtr < *CurPtr + *RemPtr) {
        return **CurPtr;
    }
    int c = v1c();
    if (c == -1) {
        return -1;
    }
    v10(c);
    return c;
}
