extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void* p);
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
void operator delete(void* p) { GMalloc->Free(p); }
struct CCallbackBase {
    virtual ~CCallbackBase();
    int m_nCallbackFlags;
};
CCallbackBase::~CCallbackBase() {
    if (m_nCallbackFlags & 1)
        SteamAPI_UnregisterCallback(this);
}
void force_emit(CCallbackBase* p) { delete p; }
