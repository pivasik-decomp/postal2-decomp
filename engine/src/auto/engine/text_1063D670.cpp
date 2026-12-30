class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DEAE8;
extern "C" void __cdecl dtor_1063D670() {
    D_107DEAE8.UClass::~UClass();
}
