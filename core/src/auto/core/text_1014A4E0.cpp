struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
    int __forceinline ReadInt() {
        int Result = *(int*)Code;
        Code += sizeof(int);
        return Result;
    }
};
struct UObj_1014A4E0 {
    void __thiscall Exec(FFrame& Stack, int* Result) {
        *Result = Stack.ReadInt();
    }
};
void (UObj_1014A4E0::*p_1014A4E0)(FFrame&, int*) = &UObj_1014A4E0::Exec;
