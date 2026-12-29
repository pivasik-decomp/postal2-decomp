class FMalloc {
public:
    virtual void pad0();
    virtual void pad1();
    virtual void Free(void* Original);
};

__declspec(dllimport) extern FMalloc* GMalloc;

class CDtor10028230 {
public:
    void Inner(void);
    void* ScalarDelete(unsigned int Flags);
};

void* CDtor10028230::ScalarDelete(unsigned int Flags) {
    Inner();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
