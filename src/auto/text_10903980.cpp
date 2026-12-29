
class FArchive {
public:
    __declspec(dllimport) FArchive();
    virtual void v0();
    char Pad0[0x14 - 4];
    int ArIsSaving;
    int Pad1;
    int ArIsPersistent;
    char Pad2[0x3c - 0x20];
};
class MyArchW3980 : public FArchive {
public:
    void* File;
    void* Error;
    int Pos;
    int BufferCount;
    MyArchW3980(void* InFile, void* InError, int InPos);
};
MyArchW3980::MyArchW3980(void* InFile, void* InError, int InPos)
    : File(InFile), Error(InError), Pos(InPos), BufferCount(0) {
    ArIsPersistent = 1;
    ArIsSaving = 1;
}
