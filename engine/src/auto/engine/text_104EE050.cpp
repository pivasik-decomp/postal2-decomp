enum EName { NAME_Timer = 0x134 };
class FName {
public:
    int Index;
    __declspec(dllimport) FName(EName);
};
class UFunction;
class UObject {
public:
    virtual ~UObject();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) int IsProbing(FName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};
extern "C" FName D_107D6928;
class TimerObj : public UObject {
public:
    char pad0[0x28 - 4];
    unsigned int Flags;
    char pad1[0x60 - 0x2c];
    float Period;
    float Elapsed;
    void __thiscall func_104EE050(float DeltaTime);
};
void TimerObj::func_104EE050(float DeltaTime) {
    if (Period > 0.f) {
        Elapsed += DeltaTime;
        if (Elapsed >= Period) {
            int Count = (int)(Elapsed / Period);
            Elapsed -= Count * Period;
            if (Count && !(Flags & 0x80)) {
                Period = 0.f;
            }
            if (IsProbing(NAME_Timer)) {
                ProcessEvent(FindFunctionChecked(D_107D6928, 0), 0);
            }
        }
    }
}
