namespace std {
    __declspec(dllimport) const char* __cdecl _Syserror_map(int);
}
extern int D_10747AB4;
extern int D_10747ABC;
struct ErrorCond { int Val; void* Cat; };
ErrorCond __stdcall func_105B2F20(int Err) {
    ErrorCond Out;
    Out.Val = Err;
    Out.Cat = std::_Syserror_map(Err) ? (void*)&D_10747AB4 : (void*)&D_10747ABC;
    return Out;
}
