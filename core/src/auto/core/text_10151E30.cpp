typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef int INT;
typedef float FLOAT;
typedef wchar_t TCHAR;
struct UObject;
struct FFrame;
struct UProperty;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
extern Native GDebugInfo;
extern UProperty* GProperty;
extern BYTE* GPropAddr;
extern UObject* GPropObject;
extern "C" int rand(void);
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result) {
        INT B = *Code++;
        GNatives[B](Context, *this, Result);
    }
    void Logf(INT Type, const TCHAR* Fmt, ...);
};
struct FVector {
    FLOAT X, Y, Z;
    FVector() {}
    FVector(FLOAT InX, FLOAT InY, FLOAT InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector SafeNormal() const;
    FVector operator+=(const FVector& V) { X += V.X; Y += V.Y; Z += V.Z; return *this; }
    FVector operator*=(const FVector& V) { X *= V.X; Y *= V.Y; Z *= V.Z; return *this; }
    FVector operator*=(FLOAT Scale) { X *= Scale; Y *= Scale; Z *= Scale; return *this; }
    FVector operator/=(FLOAT Scale) { FLOAT RScale = 1.f/Scale; X *= RScale; Y *= RScale; Z *= RScale; return *this; }
};
struct FRotator {
    INT Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(INT InPitch, INT InYaw, INT InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator Normalize() const;
};
struct UObject {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void PostEditChange(UProperty* Property);
    void execTarget(FFrame& Stack, void* const Result);
};
void UObject::execTarget(FFrame& Stack, void* const Result) {
    FLOAT Alpha = 0.0f;
    Stack.Step(Stack.Object, &Alpha);
    FLOAT A = 0.0f;
    Stack.Step(Stack.Object, &A);
    FLOAT B = 0.0f;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(FLOAT*)Result = A + (3.f*Alpha*Alpha - 2.f*Alpha*Alpha*Alpha) * (B - A);
}
