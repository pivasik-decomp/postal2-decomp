struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
    int __forceinline ReadInt() {
        int Result = *(int*)Code;
        Code += sizeof(int);
        return Result;
    }
};
struct UObj_1014A360 {
    void __thiscall Exec(FFrame& Stack, int* Result) {
        *Result = Stack.ReadInt();
    }
};
void (UObj_1014A360::*p_1014A360)(FFrame&, int*) = &UObj_1014A360::Exec;
