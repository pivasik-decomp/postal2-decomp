typedef unsigned __int64 QWORD;
typedef unsigned short WORD;
typedef unsigned int DWORD;
typedef unsigned char BYTE;
struct FCacheItem {
    QWORD Id;
    BYTE* Data;
    WORD Time;
    WORD Pad;
    int Cost;
    int Pad14;
    FCacheItem* LinearNext;
    FCacheItem* HashNext;
};
struct FMemCache {
    int Pad0;
    WORD Time;
    WORD Pad6;
    QWORD LastId;
    FCacheItem* LastItem;
    int Pad14[4];
    FCacheItem* HashItems[0x4000];
    static int GHash(QWORD Id) {
        DWORD D = (DWORD)Id;
        return (D ^ (D >> 12) ^ (D >> 24)) & 0x3FFF;
    }
    BYTE* __thiscall func_1012C9B0(QWORD Id, FCacheItem*& Item, int Alignment);
};
inline BYTE* Align(BYTE* Ptr, int Alignment) {
    return (BYTE*)(((DWORD)Ptr + Alignment - 1) & ~(Alignment - 1));
}
BYTE* __thiscall FMemCache::func_1012C9B0(QWORD Id, FCacheItem*& Item, int Alignment) {
    if (Id == LastId) {
        Item = LastItem;
        LastItem->Cost += 0x1000000;
        return Align(LastItem->Data, Alignment);
    }
    for (FCacheItem* HashItem = HashItems[GHash(Id)]; HashItem; HashItem = HashItem->HashNext) {
        if (HashItem->Id == Id) {
            LastId = Id;
            LastItem = HashItem;
            Item = HashItem;
            HashItem->Time = Time;
            HashItem->Cost += 0x1000000;
            return Align(HashItem->Data, Alignment);
        }
    }
    return 0;
}
