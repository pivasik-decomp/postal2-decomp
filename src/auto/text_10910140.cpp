#include "common.h"

#pragma optimize("",off)
struct Pair{int next;char key[12];char v[20];};struct Container{Pair* Data;};struct It{int unused;Container* a;int i;char* func_10910140();};char* It::func_10910140(){Container* p=a;return p->Data[i].key;}
#pragma optimize("",on)
