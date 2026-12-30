class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10761980;
extern "C" void __cdecl dtor_1063CD70() {
    D_10761980.UClass::~UClass();
}
