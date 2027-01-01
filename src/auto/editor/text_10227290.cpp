// --- repacked from Worker 6 w92 Batch 35 (0x10227290) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BE814[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FArchiveBase {
    virtual void V00();
    virtual void Serialize(void* V, int Length);
    virtual void V08();
    virtual void V0C();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1C();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual int TotalSize();
};
struct FArchiveWriter : public FArchiveBase {
    char Pad[0x40];
    int MaxSize;
    int CopyFrom(FArchiveBase* Src);
};

int FArchiveWriter::CopyFrom(FArchiveBase* Src) {
    try {
        int Remaining = Src->TotalSize();
        while (Remaining) {
            int Chunk = Remaining;
            if (Chunk >= 0x8000) Chunk = 0x8000;
            unsigned char Buffer[0x8000];
            Src->Serialize(Buffer, Chunk);
            Serialize(Buffer, Chunk);
            Remaining -= Chunk;
        }
        return MaxSize - Src->TotalSize();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BE814);
        throw;
    }
}
