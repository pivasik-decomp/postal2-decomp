class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D1150;
extern "C" void __cdecl dtor_1063D380() {
    D_107D1150.UClass::~UClass();
}
