struct FNameEntry { int pad; unsigned int Flags; };
extern "C" extern FNameEntry** D_102E15F0;
struct FName {
    int Index;
    void __thiscall SetFlags(unsigned int InFlags) {
        D_102E15F0[Index]->Flags |= InFlags;
    }
};
void (FName::*p_101344B0)(unsigned int) = &FName::SetFlags;
