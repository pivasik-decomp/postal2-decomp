class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091D068;
extern "C" void __cdecl dtor_1063D800() {
    D_1091D068.UClass::~UClass();
}
