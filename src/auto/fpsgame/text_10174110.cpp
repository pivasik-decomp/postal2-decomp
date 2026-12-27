/* 1 function from 0x10174110 to 0x10174253, found by Ghidra. */
#include "common.h"

class APlayerController{public:char base[0x670];__declspec(dllimport) APlayerController& operator=(const APlayerController&);};
struct FStringNoInit{char body[12];};
extern "C" FStringNoInit& (__thiscall* _imp__FStringNoInit_Assign)(FStringNoInit*,const FStringNoInit&);
struct DotPlayerProfileW27: APlayerController{unsigned flag:1;unsigned:31;FStringNoInit s0;FStringNoInit s1;FStringNoInit s2;FStringNoInit s3;FStringNoInit s4;FStringNoInit s5;FStringNoInit s6;FStringNoInit s7;FStringNoInit a[8],b[8];unsigned u0,u1,u2,u3;DotPlayerProfileW27& func_10174110(const DotPlayerProfileW27&);};
DotPlayerProfileW27& DotPlayerProfileW27::func_10174110(const DotPlayerProfileW27&o){APlayerController::operator=(o);flag=o.flag;_imp__FStringNoInit_Assign(&s0,o.s0);_imp__FStringNoInit_Assign(&s1,o.s1);_imp__FStringNoInit_Assign(&s2,o.s2);_imp__FStringNoInit_Assign(&s3,o.s3);_imp__FStringNoInit_Assign(&s4,o.s4);_imp__FStringNoInit_Assign(&s5,o.s5);_imp__FStringNoInit_Assign(&s6,o.s6);_imp__FStringNoInit_Assign(&s7,o.s7);for(int i=0;i<8;i++)_imp__FStringNoInit_Assign(&a[i],o.a[i]);for(int i=0;i<8;i++)_imp__FStringNoInit_Assign(&b[i],o.b[i]);u0=o.u0;u1=o.u1;u2=o.u2;u3=o.u3;return *this;}
