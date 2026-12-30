typedef unsigned char BYTE;
struct FVector { float X, Y, Z; };
class UObject;
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    BYTE* Locals;
};
class UObject {
public:
    void execDot_VectorVector(FFrame& Stack, void* const Result);
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[256];
extern Native GEndParms;
#define STEP(s, res) do { int b = *(s).Code++; ((s).Object->*GNatives[b])(s, res); } while(0)
#define P_GET_VECTOR(var) FVector var; STEP(Stack, &var)
#define P_FINISH do { Stack.Code++; if (*Stack.Code == 66) { Stack.Code++; (Stack.Object->*GEndParms)(Stack, 0); } } while(0)

void UObject::execDot_VectorVector(FFrame& Stack, void* const Result) {
    P_GET_VECTOR(A);
    P_GET_VECTOR(B);
    P_FINISH;
    *(float*)Result = B.Y * A.Y + B.X * A.X + B.Z * A.Z;
}
