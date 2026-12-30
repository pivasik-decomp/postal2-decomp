class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10934E58;
extern "C" void __cdecl dtor_1063DA80() {
    D_10934E58.UClass::~UClass();
}
