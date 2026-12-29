struct TLocObj {
    void __thiscall Call();
};
extern TLocObj gObj;
extern "C" void __cdecl my_fn() {
    gObj.Call();
}
