
extern "C" {
    extern const wchar_t D_102C8780[];
    extern const wchar_t D_102C8798[];
    extern const wchar_t D_102C5D70[];
    int __cdecl D_102038E1(const wchar_t* Stream, const wchar_t* Match, int* Value, int Extra);
    void* __cdecl D_102013CA(int Index, const wchar_t* Name, int Extra);
}

struct FName {
    __declspec(dllimport) const wchar_t* operator*() const;
};

struct UObject {
    unsigned char Pad[0x44];
    FName Name;
};

struct FOutputDevice {
    __declspec(dllimport) void Log(const wchar_t* Str);
};

__declspec(dllimport) int __cdecl ParseCommand(const wchar_t** Stream, const wchar_t* Match);
__declspec(dllimport) int __cdecl Parse(const wchar_t* Stream, const wchar_t* Match, wchar_t* Value, int MaxLen);

void __stdcall func_10249740(void* This, const wchar_t* Cmd, FOutputDevice* Ar)
{
    try {
        if (ParseCommand(&Cmd, D_102C8780)) {
            int Idx = -1;
            D_102038E1(Cmd, D_102C8798, &Idx, 0);
            wchar_t Name[64];
            if (Parse(Cmd, D_102C5D70, Name, 64)) {
                UObject* Obj = (UObject*)D_102013CA(Idx, Name, 0);
                if (Obj) {
                    Ar->Log(*Obj->Name);
                }
            }
        }
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
