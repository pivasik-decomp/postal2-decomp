struct FMemStack {
    __declspec(dllimport) unsigned char* PushBytes(int AllocSize, int Alignment);
};
extern "C" unsigned char* __cdecl func_10554730(FMemStack* Mem, int Count, int Align) {
    return Mem->PushBytes(Count * 4, Align);
}
