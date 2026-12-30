struct FBuf105B2750 {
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
void __fastcall func_105B2750(FBuf105B2750* Self, void*) {
    char** Gbeg = Self->Gbeg;
    char* Pb = Self->PutbackBuf;
    if (*Gbeg != Pb) {
        Self->SavedNext = *Gbeg;
        Self->SavedEnd = *Self->Gcount + *Self->Gnext;
    }
    *Gbeg = Pb;
    *Self->Gnext = Pb;
    *Self->Gcount = (int)(Self->PutbackBuf + 1 - Pb);
}
