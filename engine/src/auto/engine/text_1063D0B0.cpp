class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107CAEA8;
extern "C" void __cdecl dtor_1063D0B0() {
    D_107CAEA8.UClass::~UClass();
}
