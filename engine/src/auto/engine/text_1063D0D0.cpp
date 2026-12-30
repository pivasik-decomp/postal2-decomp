class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BEA70;
extern "C" void __cdecl dtor_1063D0D0() {
    D_107BEA70.UClass::~UClass();
}
