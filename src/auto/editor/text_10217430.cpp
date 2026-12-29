#include "common.h"
class __declspec(dllimport) FA0 { public: void* D; int N, M; ~FA0(); };
class TA0 : public FA0 { public: void Remove(int i, int c); ~TA0() { Remove(0, N); } };
class __declspec(dllimport) FA1 { public: void* D; int N, M; ~FA1(); };
class TA1 : public FA1 { public: void Remove(int i, int c); ~TA1() { Remove(0, N); } };
class __declspec(dllimport) FA2 { public: void* D; int N, M; ~FA2(); };
class TA2 : public FA2 { public: void Remove(int i, int c); ~TA2() { Remove(0, N); } };
class __declspec(dllimport) FA3 { public: void* D; int N, M; ~FA3(); };
class TA3 : public FA3 { public: void Remove(int i, int c); ~TA3() { Remove(0, N); } };
class __declspec(dllimport) FA4 { public: void* D; int N, M; ~FA4(); };
class TA4 : public FA4 { public: void Remove(int i, int c); ~TA4() { Remove(0, N); } };
class __declspec(dllimport) FA5 { public: void* D; int N, M; ~FA5(); };
class TA5 : public FA5 { public: void Remove(int i, int c); ~TA5() { Remove(0, N); } };
class __declspec(dllimport) FA6 { public: void* D; int N, M; ~FA6(); };
class TA6 : public FA6 { public: void Remove(int i, int c); ~TA6() { Remove(0, N); } };
struct S { TA0 a0; TA1 a1; TA2 a2; TA3 a3; TA4 a4; TA5 a5; TA6 a6; ~S() {} };
void force_it() { S s; }
