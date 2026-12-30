class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DD6C8;
extern "C" void __cdecl dtor_1063D600() {
    D_107DD6C8.UClass::~UClass();
}
