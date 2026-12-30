class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E3B68;
extern "C" void __cdecl dtor_1063D700() {
    D_107E3B68.UClass::~UClass();
}
