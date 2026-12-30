class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E67B0;
extern "C" void __cdecl dtor_1063D720() {
    D_107E67B0.UClass::~UClass();
}
