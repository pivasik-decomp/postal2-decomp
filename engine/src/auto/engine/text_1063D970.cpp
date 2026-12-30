class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109316D8;
extern "C" void __cdecl dtor_1063D970() {
    D_109316D8.UClass::~UClass();
}
