#include "common.h"

#pragma optimize("y",off)
class GLTextureIface {public:virtual void Slot0()=0; virtual void Slot1()=0; virtual void Slot2()=0; virtual void Slot3()=0; virtual void Slot4()=0; virtual void Slot5()=0;virtual int Check()=0;virtual void Slot7()=0; virtual void Slot8()=0; virtual void Slot9()=0; virtual void Slot10()=0;virtual void Action(int,int,int)=0;};
void __fastcall func_101BFA80(void*,void*,char* data){if(!data)return;char* outer=*reinterpret_cast<char**>(data+0x30);if(!outer)return;char* node=*reinterpret_cast<char**>(outer+0x490);if(!node)return;node=*reinterpret_cast<char**>(node+0x2d4);if(!node)return;void* iface=*reinterpret_cast<void**>(node+0x28);if(!iface)return;if(!reinterpret_cast<GLTextureIface*>(iface)->Check())return;outer=*reinterpret_cast<char**>(data+0x30);iface=*reinterpret_cast<void**>(node+0x28);char* owner=*reinterpret_cast<char**>(outer+0x490);reinterpret_cast<GLTextureIface*>(iface)->Action(0,*reinterpret_cast<int*>(owner+0x2d8),*reinterpret_cast<int*>(owner+0x2dc));}
#pragma optimize("y",on)
