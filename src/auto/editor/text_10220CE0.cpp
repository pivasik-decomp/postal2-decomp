#include "common.h"
class __declspec(dllimport) FS0 { public: void* D; int N, M; ~FS0(); };
class __declspec(dllimport) FS1 { public: void* D; int N, M; ~FS1(); };
class __declspec(dllimport) FS2 { public: void* D; int N, M; ~FS2(); };
class __declspec(dllimport) FS3 { public: void* D; int N, M; ~FS3(); };
class __declspec(dllimport) FS4 { public: void* D; int N, M; ~FS4(); };
class __declspec(dllimport) FS5 { public: void* D; int N, M; ~FS5(); };
class __declspec(dllimport) FArray { public: void* D; int N, M; ~FArray(); };
template <class T> class TArray : public FArray { public: void Remove(int i, int c); ~TArray() { Remove(0, N); } };
struct Elem { int x; };
struct Inner { char pad[0x14]; TArray<Elem> arr; ~Inner() {} };
class __declspec(dllimport) UObject { public: virtual ~UObject(); int ConditionalDestroy(); };
class __declspec(dllimport) UCommandlet : public UObject { public: virtual ~UCommandlet(); char pad[0x1d8]; };
class Sub : public UCommandlet {
public:
    FS0 s0; FS1 s1; FS2 s2; FS3 s3; FS4 s4; FS5 s5;
    char pad2[0x04];
    Inner in;
    ~Sub() { ConditionalDestroy(); }
};
void force_it() { Sub s; }
