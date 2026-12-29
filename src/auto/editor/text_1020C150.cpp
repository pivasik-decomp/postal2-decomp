#include "common.h"
class __declspec(dllimport) FS0 { public: void* D; int N, M; ~FS0(); };
class __declspec(dllimport) FS1 { public: void* D; int N, M; ~FS1(); };
class __declspec(dllimport) FS2 { public: void* D; int N, M; ~FS2(); };
struct S { int x; FS0 a; FS1 b; FS2 c; ~S() {} };
void force_it() { S s; }
