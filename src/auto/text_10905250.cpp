class FString { public: __declspec(dllimport) ~FString(); };
struct S { char pad[4]; FString s; ~S() {} };
void force(S* p) { p->~S(); }
