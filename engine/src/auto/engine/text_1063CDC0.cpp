class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10775FF0;
extern "C" void __cdecl dtor_1063CDC0() {
    D_10775FF0.UClass::~UClass();
}
