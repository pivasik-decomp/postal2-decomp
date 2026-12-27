#include "common.h"
enum EName { NAME_Error=0x2f9,NAME_Log=0x2fb };
class FOutputDevice {public: __declspec(dllimport) void Logf(EName,const wchar_t*,...);};
extern __declspec(dllimport) FOutputDevice* GLog;

extern __declspec(dllimport) int GIsCriticalError,GIsGuarded;
extern __declspec(dllimport) wchar_t GErrorHist[];
extern "C" unsigned long (__stdcall *_imp__GetLastError)();
class UObject {public: __declspec(dllimport) static void StaticShutdownAfterError();};
__declspec(dllimport) const wchar_t* appGetSystemErrorMessage(int);
__declspec(dllimport) wchar_t* appStrncpy(wchar_t*,const wchar_t*,int);
__declspec(dllimport) wchar_t* appStrncat(wchar_t*,const wchar_t*,int);
__declspec(dllimport) int appStrlen(const wchar_t*);
__declspec(dllimport) const wchar_t* LocalizeError(const char*,const wchar_t*,const wchar_t*);
__declspec(dllimport) void appRequestExit(int);
extern const wchar_t D_10923608[],D_109219EC[],D_10923630[],D_10923678[],D_10922E74[],D_10923690[],D_109236A8[],D_109236B0[];
extern const char D_10923684[];
struct ErrorDevice {
    virtual void Slot0()=0;
    virtual void HandleError()=0;
    int ErrorPos;
    int ErrorType;
    void func_10916190(const wchar_t*,EName);
};
#pragma optimize("",off)
void ErrorDevice::func_10916190(const wchar_t* text,EName type) {
    int error=_imp__GetLastError();
    if(!GIsCriticalError) {
        GIsCriticalError=1;
        ErrorType=type;
        GLog->Logf(NAME_Error,D_10923608);
        GLog->Logf(NAME_Error,D_109219EC,text);
        GLog->Logf(NAME_Error,D_10923630,appGetSystemErrorMessage(error),error);
        UObject::StaticShutdownAfterError();
        appStrncpy(GErrorHist,text,0x2000);
        appStrncat(GErrorHist,D_10923678,0x2000);
        ErrorPos=appStrlen(GErrorHist);
        if(GIsGuarded) {
            appStrncat(GErrorHist,GIsGuarded?LocalizeError(D_10923684,D_10922E74,0):D_10923690,0x2000);
            appStrncat(GErrorHist,D_109236A8,0x2000);
        } else HandleError();
    } else GLog->Logf(NAME_Error,D_109236B0,text);
    if(GIsGuarded) throw 1;
    else appRequestExit(1);
}
#pragma optimize("",on)
