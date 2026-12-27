#include <emmintrin.h>
#pragma pack(push,4)
struct V3 { float x,y,z; };
class __declspec(dllimport) USpriteEmitter { public: USpriteEmitter&operator=(const USpriteEmitter&); char pad[928];};struct Derived10025F50:USpriteEmitter { public: V3 v;V3 w;bool a;bool b;unsigned flag:1;unsigned remainder:31;Derived10025F50&func_10025F50(const Derived10025F50&);};
#pragma pack(pop)
Derived10025F50& Derived10025F50::func_10025F50(const Derived10025F50& q){USpriteEmitter::operator=(q);v=q.v;w=q.w;a=q.a;b=q.b;flag=q.flag;return *this;}

