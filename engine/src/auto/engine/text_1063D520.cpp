class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DB778;
extern "C" void __cdecl dtor_1063D520() {
    D_107DB778.UClass::~UClass();
}
