struct __declspec(dllimport) FMemStack {
    void Init(int DefaultChunkSize);
    ~FMemStack();
};
struct S_103CFF50 : FMemStack {
    S_103CFF50() { Init(0x8000); }
};
S_103CFF50 GMemStack_103CFF50;
