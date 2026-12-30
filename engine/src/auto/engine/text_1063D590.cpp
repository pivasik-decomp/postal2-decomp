class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DDBD0;
extern "C" void __cdecl dtor_1063D590() {
    D_107DDBD0.UClass::~UClass();
}
