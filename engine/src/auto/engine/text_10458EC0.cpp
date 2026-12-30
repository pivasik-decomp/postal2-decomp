struct FArray {
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct FObj10458EC0 {
    unsigned char pad0[0xD0];
    FArray Arr;
    int __thiscall func_10458EC0();
};
int FObj10458EC0::func_10458EC0() {
    Arr.Empty(1, 0);
    Arr.Add(0x10000, 1);
    return 1;
}
