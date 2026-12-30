class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10776A00;
extern "C" void __cdecl dtor_1063CDE0() {
    D_10776A00.UClass::~UClass();
}
