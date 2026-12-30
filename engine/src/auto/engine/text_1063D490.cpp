class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D7C00;
extern "C" void __cdecl dtor_1063D490() {
    D_107D7C00.UClass::~UClass();
}
