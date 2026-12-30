// --- repacked from src/auto/engine/text_105A3670.cpp (0x105A3670) ---
struct RefBase {
    virtual ~RefBase();
    virtual void v4();
    virtual RefBase* Release();
};
struct Obj105A3670 {
    RefBase* Ptr;
    void func_105A3670();
};
void Obj105A3670::func_105A3670() {
    if (Ptr) {
        RefBase* R = Ptr->Release();
        if (R) delete R;
    }
}
