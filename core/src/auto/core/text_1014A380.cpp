struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
    float __forceinline ReadFloat() {
        float Result = *(float*)Code;
        Code += sizeof(float);
        return Result;
    }
};
struct UObj_1014A380 {
    void __thiscall Exec(FFrame& Stack, float* Result) {
        *Result = Stack.ReadFloat();
    }
};
void (UObj_1014A380::*p_1014A380)(FFrame&, float*) = &UObj_1014A380::Exec;
