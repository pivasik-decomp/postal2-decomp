#include "common.h"
template<class T> class TArray;
template<> class TArray<unsigned char> { public: __declspec(dllimport) ~TArray(); };
struct S : TArray<unsigned char> { ~S() {} };
void force_it() { S s; }
