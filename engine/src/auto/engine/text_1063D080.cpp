class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C3FF8;
extern "C" void __cdecl dtor_1063D080() {
    D_107C3FF8.UClass::~UClass();
}
