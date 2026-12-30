class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10776F08;
extern "C" void __cdecl dtor_1063CDD0() {
    D_10776F08.UClass::~UClass();
}
