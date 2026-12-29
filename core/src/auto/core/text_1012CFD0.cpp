typedef unsigned char BYTE;
typedef int INT;
struct FFieldNetCache { BYTE Data[12]; };
struct FClassNetCache {
    BYTE Pad0[0x0C];
    INT FieldsBase;
    FClassNetCache* Super;
    BYTE Pad14[0x08];
    FFieldNetCache* FieldsData;
    INT FieldsNum;
    FFieldNetCache* GetFromIndex(INT Index);
};
FFieldNetCache* FClassNetCache::GetFromIndex(INT Index) {
    for (FClassNetCache* C = this; C; C = C->Super) {
        if (Index >= C->FieldsBase && Index < C->FieldsBase + C->FieldsNum)
            return &C->FieldsData[Index - C->FieldsBase];
    }
    return 0;
}
