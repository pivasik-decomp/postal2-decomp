#include "common.h"
class __declspec(dllimport) FS0 { public: void* D; int N, M; ~FS0(); };
class __declspec(dllimport) FS1 { public: void* D; int N, M; ~FS1(); };
class __declspec(dllimport) FS2 { public: void* D; int N, M; ~FS2(); };
class __declspec(dllimport) FS3 { public: void* D; int N, M; ~FS3(); };
class __declspec(dllimport) FS4 { public: void* D; int N, M; ~FS4(); };
struct S { FS0 a; FS1 b; FS2 c; FS3 d; FS4 e; ~S() {} };
void force_it() { S s; }
