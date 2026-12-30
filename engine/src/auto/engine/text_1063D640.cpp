class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DE0D8;
extern "C" void __cdecl dtor_1063D640() {
    D_107DE0D8.UClass::~UClass();
}
