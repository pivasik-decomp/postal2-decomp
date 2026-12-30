class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107CA9A0;
extern "C" void __cdecl dtor_1063D100() {
    D_107CA9A0.UClass::~UClass();
}
