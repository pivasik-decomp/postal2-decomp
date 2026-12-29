#include "common.h"
__declspec(dllimport) int __cdecl appStrlen(const wchar_t* String);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t* Dest, const wchar_t* Src);
extern "C" int g_inited_102945E0;
struct TH_102945E0 {
    void* vftable;
    wchar_t Name[64];
    TH_102945E0* Next;
};
class GTT_102945E0 {
public:
    TH_102945E0* First;
    void Init();
    void Register(const wchar_t* Name, TH_102945E0* Handler) {
        if (!g_inited_102945E0) {
            Init();
            g_inited_102945E0 = 1;
        }
        if (Name && *Name && appStrlen(Name) < 64) {
            appStrcpy(Handler->Name, Name);
            Handler->Next = First;
            First = Handler;
        }
    }
};
extern "C" void __fastcall func_102945E0(GTT_102945E0* self, int, const wchar_t* Name, TH_102945E0* Handler) {
    self->Register(Name, Handler);
}
