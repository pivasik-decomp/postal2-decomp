class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DCAB8;
extern "C" void __cdecl dtor_1063D580() {
    D_107DCAB8.UClass::~UClass();
}
