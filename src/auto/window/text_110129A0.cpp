#include "common.h"
struct V{int x,y;V* func_110129A0(V*,const V*) const;};V* V::func_110129A0(V* out,const V* b)const{V r={x-b->x,y-b->y};*out=r;return out;}