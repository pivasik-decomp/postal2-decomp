#include "common.h"

class FMalloc {
public:
    virtual void *Malloc(u32 Count, const u16 *Tag);
    virtual void *Realloc(void *Original, u32 Count, const u16 *Tag);
    virtual void Free(void *Original);
};
__declspec(dllimport) extern FMalloc *GMalloc;
class __declspec(dllimport) FCodec {
public:
    virtual ~FCodec();
};
inline FCodec::~FCodec() {}
extern "C" void* __fastcall func_1070E4B0(void* self, void* edx, unsigned int flags) {
    ((FCodec*)self)->FCodec::~FCodec();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
