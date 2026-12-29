typedef unsigned long DWORD;
struct FUnknown {
    DWORD __stdcall AddRef();
};
DWORD __stdcall FUnknown::AddRef() { return 0; }
