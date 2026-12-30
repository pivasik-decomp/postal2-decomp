struct FBuf105B2720 {
    char pad0[0x0c];
    char** Gbeg;
    char pad1[0x0c];
    char** Gnext;
    char pad2[0x0c];
    int* Gcount;
    char pad3[0x08];
    char* SavedNext;
    char* SavedEnd;
    char pad4[0x04];
    char PutbackBuf[1];
};
void __fastcall func_105B2720(FBuf105B2720* Self, void*) {
    char** Gbeg = Self->Gbeg;
    if (*Gbeg == Self->PutbackBuf) {
        char* Saved = Self->SavedNext;
        int Len = (int)(Self->SavedEnd - Saved);
        *Gbeg = Saved;
        *Self->Gnext = Saved;
        *Self->Gcount = Len;
    }
}
