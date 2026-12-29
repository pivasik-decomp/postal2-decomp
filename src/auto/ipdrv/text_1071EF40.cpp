class __declspec(dllimport) UClass {
public:
    virtual ~UClass();
};
extern UClass gClassObj;
extern "C" void __cdecl dtor_stub() {
    gClassObj.~UClass();
}
