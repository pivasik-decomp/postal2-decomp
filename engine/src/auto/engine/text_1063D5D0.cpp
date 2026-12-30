class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DFF08;
extern "C" void __cdecl dtor_1063D5D0() {
    D_107DFF08.UClass::~UClass();
}
