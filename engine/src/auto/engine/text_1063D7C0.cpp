class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091B940;
extern "C" void __cdecl dtor_1063D7C0() {
    D_1091B940.UClass::~UClass();
}
