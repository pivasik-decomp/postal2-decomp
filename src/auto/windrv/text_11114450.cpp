#include "common.h"
#pragma optimize("y",off)
struct V{int x,y;__forceinline V& operator+=(const V& b){x+=b.x;y+=b.y;return *this;}V* func_11114450(V*,const V*)const;};V* V::func_11114450(V* out,const V* b)const{V r=*this;r+=*b;*out=r;return out;}
#pragma optimize("",on)
