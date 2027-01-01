struct UObject {
    __declspec(dllimport) const wchar_t* GetPathName(UObject* StopOuter = 0, wchar_t* Str = 0) const;
};

struct ULevelHolder {
    unsigned char Pad[0x118];
    UObject* Obj;
};

struct FOutputDevice {
    __declspec(dllimport) void Log(const wchar_t* Str);
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};

__declspec(dllimport) int __cdecl ParseCommand(const wchar_t** Stream, const wchar_t* Match);

struct UItem {
    unsigned char Pad0[0x40];
    int A;
    int B;
    unsigned char Pad1[0x50 - 0x48];
    UObject* Obj;
};

extern "C" {
    extern const wchar_t D_102C8DB4[];
    extern const wchar_t D_102C6D5C[];
    extern const wchar_t D_102C8DDC[];
    extern const wchar_t D_102C8DF0[];
    extern const wchar_t D_102C8DFC[];
    extern ULevelHolder* D_10340430;
    int __cdecl D_1020295F(const wchar_t* Stream, const wchar_t* Match, UItem** Out, int Extra);
}

void __stdcall func_102499A0(void* This, const wchar_t* Cmd, FOutputDevice* Ar)
{
    try {
        if (ParseCommand(&Cmd, D_102C8DB4)) {
            UObject* Obj = D_10340430->Obj;
            if (Obj)
                Ar->Log(Obj->GetPathName(0, 0));
        } else {
            UItem* Item;
            if (D_1020295F(Cmd, D_102C6D5C, &Item, -1)) {
                if (ParseCommand(&Cmd, D_102C8DDC)) {
                    Ar->Logf(D_102C8DF0, Item->Obj->GetPathName(0, 0));
                } else if (ParseCommand(&Cmd, D_102C8DFC)) {
                    Ar->Logf(D_102C8DFC, Item->A, Item->B);
                }
            }
        }
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
