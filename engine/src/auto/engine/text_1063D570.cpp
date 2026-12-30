class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DCFC0;
extern "C" void __cdecl dtor_1063D570() {
    D_107DCFC0.UClass::~UClass();
}
