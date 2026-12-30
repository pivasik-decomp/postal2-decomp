class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DC3A0;
extern "C" void __cdecl dtor_1063D550() {
    D_107DC3A0.UClass::~UClass();
}
