class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10934448;
extern "C" void __cdecl dtor_1063DA70() {
    D_10934448.UClass::~UClass();
}
