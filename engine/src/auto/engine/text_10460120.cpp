
struct FSub {
    void __thiscall Notify();
};
struct FObj {
    char Pad00[0x158];
    FSub* Sub;
    void __thiscall Inner();
    void __thiscall Update_10460120();
};
void __thiscall FObj::Update_10460120() {
    Inner();
    if (Sub) Sub->Notify();
}
