class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B99F0;
extern "C" void __cdecl dtor_1063D010() {
    D_107B99F0.UClass::~UClass();
}
