// --- repacked from src/auto/engine/text_1058F2D0.cpp (0x1058F2D0) ---
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* P, unsigned int Size);
};
class __declspec(dllimport) UArrayProperty : public UObject {
public:
    char pad[0x6c];
    UArrayProperty();
    virtual ~UArrayProperty();
};
UArrayProperty* __cdecl dummy_1058F2D0() { return new UArrayProperty(); }
