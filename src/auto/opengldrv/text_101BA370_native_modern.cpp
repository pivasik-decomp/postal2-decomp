#include "common.h"

class FPlane {public:float x,y,z,w; __declspec(dllimport) int operator==(const FPlane&)const;};
class PlaneArray {public:FPlane* Data;int Num,Max;};
class FArray {public: __declspec(dllimport) int Add(int,int);};
int __fastcall func_101BA630(PlaneArray* self,void*,const FPlane& plane){for(int i=0;i<self->Num;i++)if(self->Data[i]==plane)return i;int i=reinterpret_cast<FArray*>(self)->Add(1,16);self->Data[i]=plane;return i;}
