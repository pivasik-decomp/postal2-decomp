class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B5868;
extern "C" void __cdecl dtor_1063D190() {
    D_107B5868.UClass::~UClass();
}
