class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D6C48;
extern "C" void __cdecl dtor_1063D480() {
    D_107D6C48.UClass::~UClass();
}
