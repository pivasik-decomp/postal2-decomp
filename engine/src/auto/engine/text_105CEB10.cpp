/* 105CEB10 */
// --- repacked from Worker 3 Wave 6 (0x105CED60) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
class FArchive {
public:
    __declspec(dllimport) int Ver();
};
class UObject {
public:
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
};
struct FElem { unsigned char b0, b1, b2, b3; };
template<class T> struct TArray { T* Data; int ArrayNum; int ArrayMax; };
void SerArr(FArchive& Ar, TArray<FElem>& Arr);
class FObjCED : public UObject {
public:
    unsigned char pad[0x28 - 4];
    TArray<FElem> Arr;
    virtual void Serialize(FArchive& Ar);
};
void FObjCED::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        SerArr(Ar, Arr);
        if (Ar.Ver() < 0x42) {
            for (int i = 0; i < Arr.ArrayNum; i++)
                Arr.Data[i].b3 = 0xff;
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(L"%s", L"func_105CED60"); throw; }
}
