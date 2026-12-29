extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2(int a);
    void func_1103A720();
};
void Obj::func_1103A720() {
    ReleaseCapture();
    v2(0);
}
