/* Batch 233 - CCallback unregister dtor (54 B) */
extern "C" void* D_1065D480;
extern "C" __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallback(void* pCallback);
class FMalloc {
public:
    virtual void v00(); virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct CCallbackBase {
    void* vtbl;
    unsigned char Flags;
};
extern "C" CCallbackBase* __fastcall func_104B3ED0(CCallbackBase* self, int edx, unsigned int flags) {
    self->vtbl = &D_1065D480;
    if ((self->Flags & 1) != 0) {
        SteamAPI_UnregisterCallback(self);
    }
    if ((flags & 1) != 0) {
        GMalloc->Free(self);
    }
    return self;
}
