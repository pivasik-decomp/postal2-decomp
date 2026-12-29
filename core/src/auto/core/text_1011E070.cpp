struct Raw8 { int A, B; };
struct FScriptDelegate : public Raw8 {
    FScriptDelegate& operator=(const FScriptDelegate& Other);
};
FScriptDelegate& FScriptDelegate::operator=(const FScriptDelegate& Other) {
    Raw8::operator=(Other);
    return *this;
}
