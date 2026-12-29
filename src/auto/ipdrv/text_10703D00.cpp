#include "common.h"
struct Base { char pad[0x284]; Base& D_1070114F(const Base&); };
template<class T> class TArray { public: char pad[0xC]; __declspec(dllimport) TArray<T>& operator=(const TArray<T>&); };
class Obj_10703D00 : public Base {
public:
    unsigned char f284; int f288, f28C, f290; TArray<unsigned char> f294;
    Obj_10703D00& func_10703D00(const Obj_10703D00& o);
};
Obj_10703D00& Obj_10703D00::func_10703D00(const Obj_10703D00& o) {
    Base::D_1070114F(o); f284 = o.f284; f288 = o.f288; f28C = o.f28C; f290 = o.f290; f294 = o.f294; return *this;
}
