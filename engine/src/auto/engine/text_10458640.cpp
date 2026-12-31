class UClass {};
extern "C" UClass _D_1091D770;
extern "C" UClass _D_107C30E0;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct USub : UObject {
    char pad[0x3ac];
    int F3ac;
};
struct AActor : UObject {
    char pad[0x268];
    USub* Sub;
    AActor* Check();
};
AActor* AActor::Check() {
    if (!IsA(&_D_1091D770)) return 0;
    USub* s = Sub;
    if (s && s->IsA(&_D_107C30E0) && s->F3ac) return this;
    return 0;
}
