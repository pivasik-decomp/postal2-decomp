// --- repacked from Worker 3 Wave 10 (0x10566550) ---
class UObject6550 { public: int Helper(int A); };
struct FFrame6550 { unsigned char pad[0x8]; UObject6550* Object; unsigned char* Code; };
typedef void (UObject6550::*Native6550)(FFrame6550& Stack, void* const Result);
__declspec(dllimport) extern Native6550 GNatives[];
struct UHolder6550 : public UObject6550 {
    void execFn6550(FFrame6550& Stack, int* Result);
};
void UHolder6550::execFn6550(FFrame6550& Stack, int* Result) {
    int A = 0;
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *Result = Helper(A);
}
