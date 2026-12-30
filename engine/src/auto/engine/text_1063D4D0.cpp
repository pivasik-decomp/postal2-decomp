class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D9428;
extern "C" void __cdecl dtor_1063D4D0() {
    D_107D9428.UClass::~UClass();
}
