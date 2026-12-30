class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091BE48;
extern "C" void __cdecl dtor_1063D7D0() {
    D_1091BE48.UClass::~UClass();
}
