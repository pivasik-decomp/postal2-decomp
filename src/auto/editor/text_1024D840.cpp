#include "common.h"
class __declspec(dllimport) FMatrix { public: ~FMatrix(); };
struct S : FMatrix { ~S() {} };
void force_it() { S s; }
