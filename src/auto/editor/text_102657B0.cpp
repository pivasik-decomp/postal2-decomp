#include "common.h"
class __declspec(dllimport) FArchive { public: virtual ~FArchive(); };
struct S { FArchive ar; ~S() {} };
void force_it() { S s; }
