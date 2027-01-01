// --- repacked from Worker 6 w92 Batch 39 (0x102271D0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BE854[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

template<class T> class __declspec(dllimport) TArray {
public:
    void* Data;
    int ArrayNum;
    T& operator()(int i);
};
struct Stream {
    char Pad[0x40];
    int Pos;
    virtual void v0();
    virtual void Write(void* Buf, int Count);
    int Flush(TArray<unsigned char>& Arr);
};
int Stream::Flush(TArray<unsigned char>& Arr) {
    try {
        int Num = Arr.ArrayNum;
        Write(&Arr(0), Num);
        return Pos - Arr.ArrayNum;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BE854);
        throw;
    }
}
