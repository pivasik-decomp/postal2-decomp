/* 1 function from 0x10716940 to 0x10716A48, found by Ghidra. */
#include "common.h"


class FCriticalSection {public: __declspec(dllimport) void Lock(); __declspec(dllimport) void Unlock();};
extern __declspec(dllimport) FCriticalSection* gethostbyname_mutex;
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
__declspec(dllimport) void appSleep(float);
__declspec(dllimport) const wchar_t* appFromAnsi(const char*,wchar_t*);
__declspec(dllimport) int appSprintf(wchar_t*,const wchar_t*,...);
extern const char D_107251AC[],D_10720C14[];
extern const wchar_t D_107251BC[];
extern "C" const wchar_t* D_107012B2(int);
struct HostEnt {char* name;char** aliases;short addrtype;short len;char** addresses;};
extern "C" HostEnt* __stdcall WSOCK32_52(const char*);
extern "C" int __stdcall WSOCK32_111();
struct Resolve {unsigned int address;int running;char hostname[256];wchar_t error[256];};
unsigned int __stdcall func_10716940(Resolve* info) {
    if(!gethostbyname_mutex) appFailAssert(D_10720C14,D_107251AC,24);
    info->address=0;
    int error=0;
    int tries=0;
    bool locked=false;
    do {
        locked=true;
        gethostbyname_mutex->Lock();
        HostEnt* result=WSOCK32_52(info->hostname);
        if(result) {
            if(result->addrtype==2) {
                info->address=*(unsigned int*)result->addresses[0];
                goto done;
            }
            break;
        }
        error=WSOCK32_111();
        if(error==0x2af9||error==0x2afc) break;
        locked=false;
        gethostbyname_mutex->Unlock();
        appSleep(1.f);
        ++tries;
    } while(tries<3);
    appSprintf(info->error,D_107251BC,appFromAnsi(info->hostname,0),D_107012B2(error));
done:
    info->running=0;
    if(locked) gethostbyname_mutex->Unlock();
    return 0;
}
