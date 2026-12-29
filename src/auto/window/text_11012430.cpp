#include "common.h"
class Base { public: virtual void v0() {} void MaybeDestroy(); ~Base(); };
class Mid : public Base { public: virtual void v0() {} ~Mid() { MaybeDestroy(); } };
class Sub : public Mid { public: ~Sub() { MaybeDestroy(); } };
void force_it() { Mid m; Sub s; }
