class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091DD78;
extern "C" void __cdecl dtor_1063D820() {
    D_1091DD78.UClass::~UClass();
}
