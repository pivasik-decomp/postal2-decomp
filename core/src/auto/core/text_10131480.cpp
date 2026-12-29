struct FName { int Index; };
struct FStateFrame { char pad[0x20]; unsigned long long ProbeMask; };
struct UObject { char pad[0x0C]; FStateFrame* StateFrame; int IsProbing(FName ProbeName); };
int UObject::IsProbing(FName ProbeName) {
    return (ProbeName.Index >= 0x12C && ProbeName.Index < 0x16C && StateFrame) ? ((StateFrame->ProbeMask & ((unsigned long long)1 << (ProbeName.Index - 0x12C))) != 0) : 1;
}
