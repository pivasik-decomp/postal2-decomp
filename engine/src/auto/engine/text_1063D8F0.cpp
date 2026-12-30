class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092B7A8;
extern "C" void __cdecl dtor_1063D8F0() {
    D_1092B7A8.UClass::~UClass();
}
