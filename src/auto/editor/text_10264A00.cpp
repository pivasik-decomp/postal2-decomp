class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" unsigned char* __cdecl func_10264A00(FMemStack* s, int a, int b) {
    return s->PushBytes(a, b);
}
