class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1091EE98;
extern "C" void __cdecl dtor_1063D840() {
    D_1091EE98.UClass::~UClass();
}
