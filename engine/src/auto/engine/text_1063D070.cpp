class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BB820;
extern "C" void __cdecl dtor_1063D070() {
    D_107BB820.UClass::~UClass();
}
