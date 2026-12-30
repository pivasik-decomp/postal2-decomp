
struct FFrame;
struct UObject { void Dummy(); };
typedef void (UObject::*NativeFn)(FFrame&, void* const);
extern __declspec(dllimport) NativeFn GNatives[];

enum EName { NAME_None = 0 };
struct FName {
    int Index;
    __declspec(dllimport) FName(EName);
    __declspec(dllimport) int operator!=(const FName& Other) const;
};

struct FRotator { int Pitch, Yaw, Roll; };

struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
    friend FVector operator*(float Scale, const FVector& V) { return FVector(V.X * Scale, V.Y * Scale, V.Z * Scale); }
};

struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
    __declspec(dllimport) FCoords operator/(const FRotator& R) const;
};

struct FGlobalMath {
    char Pad[0x18];
    FCoords UnitCoords;
};
extern __declspec(dllimport) FGlobalMath GMath;

struct ULevel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual int FarMoveActor(UObject* Actor, FVector DestLocation, int bTest, int bNoCheck, int bAttachedMove);
};

struct FFrame {
    char Pad0[0x08];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};

struct AActor {
    char Pad0[0x84];
    ULevel* XLevel;
    char Pad1[0x14];
    AActor* Base;
    char Pad2[0x40];
    FVector Location;
    FRotator Rotation;
    char Pad3[0x28];
    FVector RelativeLocation;
    char Pad4[0x0c];
    FName AttachTag;
    void execSetRelativeLocation(FFrame& Stack, void* const Result);
};

void AActor::execSetRelativeLocation(FFrame& Stack, void* const Result) {
    FVector NewLocation;
    Stack.Step(Stack.Object, &NewLocation);
    Stack.Code++;
    if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0);
    if (AttachTag != NAME_None) {
        RelativeLocation = NewLocation;
        *(int*)Result = 1;
        return;
    }
    if (Base) {
        FCoords C = GMath.UnitCoords / Base->Rotation;
        NewLocation = Base->Location + NewLocation.X * C.XAxis + NewLocation.Y * C.YAxis + NewLocation.Z * C.ZAxis;
        *(int*)Result = XLevel->FarMoveActor((UObject*)this, NewLocation, 0, 0, 1);
        if (Base) {
            RelativeLocation = Location - Base->Location;
        }
    }
}
