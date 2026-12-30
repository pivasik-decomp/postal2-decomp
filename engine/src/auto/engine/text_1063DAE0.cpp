class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109397D8;
extern "C" void __cdecl dtor_1063DAE0() {
    D_109397D8.UClass::~UClass();
}
