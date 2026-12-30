struct FStateFrame { char pad[0x28]; int f28; };
class __declspec(dllimport) UObject {
public:
    char pad[0x1dc]; unsigned int f1dc;
    FStateFrame* GetStateFrame();
    void func_1055EFA0(int a, int b);
};
void UObject::func_1055EFA0(int a, int b) {
    if (!(f1dc & 0x100)) {
        GetStateFrame()->f28 = 0;
    }
}
