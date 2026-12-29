class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void __fastcall func_10703960(FString* p, int _edx) { p->~FString(); }
