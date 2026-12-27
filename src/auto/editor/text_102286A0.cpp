#include "common.h"
#include <xmmintrin.h>
struct V{float x,y,z;};struct FArray{V* Data;int ArrayNum,ArrayMax;__declspec(dllimport) int Add(int,int);};extern const __m128 D_102C0ED0;int func_102286A0(FArray* a,const V* v,float tol,int find){if(find){int count=a->ArrayNum;int i=0;if(count>0){const V* p=a->Data;float vx=v->x;float neg=-tol;do{float x=vx-p->x;if(x>neg&&tol>x){float y=v->y-p->y;if(y>neg&&tol>y){float z=v->z-p->z;if(z>neg&&tol>z)return i;}}++p;++i;}while(i<count);}}int i=a->Add(1,12);a->Data[i]=*v;return i;}
