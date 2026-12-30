struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" void* __cdecl func_10554770(FMemStack* M, int Count, int Align) {
    return M->PushBytes(Count * 24, Align);
}
