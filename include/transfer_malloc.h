#ifndef POSTAL_TRANSFER_H
#define POSTAL_TRANSFER_H
class FMalloc {
public:
    virtual void Slot0()=0;
    virtual void Slot1()=0;
    virtual void Free(void*)=0;
};
__declspec(dllimport) extern FMalloc *GMalloc;
#endif
