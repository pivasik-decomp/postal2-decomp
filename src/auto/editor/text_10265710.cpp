#include "common.h"
class __declspec(dllimport) FString { public: void* D; int N, M; ~FString(); };
class __declspec(dllimport) FArray { public: void* D; int N, M; ~FArray(); };
template <class T> class TArray : public FArray { public: void Remove(int i, int c); ~TArray() { Remove(0, N); } };
struct Elem { int x; };
struct S { int x; TArray<Elem> a; FString s; ~S() {} };
void force_it() { S s; }
