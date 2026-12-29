struct FVector { float X, Y, Z; };
struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
};
struct UObj_1014AFE0 {
    void __thiscall Exec(FFrame& Stack, FVector* Result) {
        *Result = *(FVector*)Stack.Code;
        Stack.Code += sizeof(FVector);
    }
};
void (UObj_1014AFE0::*p_1014AFE0)(FFrame&, FVector*) = &UObj_1014AFE0::Exec;
