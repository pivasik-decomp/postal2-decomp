/* 10560CD0 */
// --- repacked from Worker 3 Wave 9 (0x10560E40) ---
class UObject0E40 { public: void Dummy(); };
struct FFrame0E40 { unsigned char pad[0x8]; UObject0E40* Object; unsigned char* Code; };
typedef void (UObject0E40::*Native0E40)(FFrame0E40& Stack, void* const Result);
__declspec(dllimport) extern Native0E40 GNatives[];
struct FColor0E40 { unsigned char R, G, B, A; };
struct UHolder0E40 : public UObject0E40 {
    void execAddColor(FFrame0E40& Stack, FColor0E40* Result);
};
void UHolder0E40::execAddColor(FFrame0E40& Stack, FColor0E40* Result) {
    FColor0E40 A;
    int B1 = *Stack.Code++;
    (Stack.Object->*GNatives[B1])(Stack, &A);
    FColor0E40 C;
    int B2 = *Stack.Code++;
    (Stack.Object->*GNatives[B2])(Stack, &C);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    A.B += C.B;
    A.G += C.G;
    A.R += C.R;
    *Result = A;
}
