class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10930CC8;
extern "C" void __cdecl dtor_1063D9D0() {
    D_10930CC8.UClass::~UClass();
}
