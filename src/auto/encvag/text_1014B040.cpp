/* 53 functions from 0x1014B040 to 0x1014C039, found by Ghidra. */
#include "common.h"

extern "C" int func_1015171A(void);
extern "C" void __stdcall func_1015502C(int);

struct C_1014BA1D {
    u8 pad0[0x1C];
    int unk1C;
    void func_1014BCED(void);
    void func_1014BA1D(void);
};
#include "ghidra.h"
struct C_1014B5BE {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    C_1014B5BE* func_1014B5BE(int a0);
};

struct C_1014B43B {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    C_1014B43B* func_1014B43B(int a0);
};


C_1014B43B* C_1014B43B::func_1014B43B(int a0) {
    extern int D_10157284;
    unkC = 0;
    unk10 = 0;
    unk8 = 0;
    unk4 = 0;
    unk14 = 0;
    unk0 = (int)&D_10157284;
    unk18 = a0;
    return this;
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014B49A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014B45E(void* self, void* edx, unsigned int flags) {
  func_1014B49A(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

C_1014B5BE* C_1014B5BE::func_1014B5BE(int a0) {
    extern int D_101571B4;
    unk4 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk0 = (int)&D_101571B4;
    unk8 = 17;
    unk18 = a0;
    return this;
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014B672(void* self, void* edx);
void* __fastcall func_1014B5E5(void* self, void* edx, unsigned int flags) {
  func_1014B672(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

int func_1014BA17(void) {
    extern int D_10156168;
    return (int)&D_10156168;
}

#pragma optimize("s", on)
void C_1014BA1D::func_1014BA1D(void) {
    if (unk1C == 0 && func_1015171A() != 0) {
        func_1015502C(0);
    }
    func_1014BCED();
}
#pragma optimize("", on)
int func_1014BC00(void)
{
  int func_101547C7(...);
  int func_101547A1(...);
  int iVar1;
  
  iVar1 = func_101547C7();
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    iVar1 = func_101547A1();
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

#pragma optimize("s", on)
extern void* D_1015E3A8[];
extern int D_10159900;
extern "C" void __stdcall func_10142F30(void*,void*);
void func_1014B420() { void* local=D_1015E3A8; func_10142F30(&local,&D_10159900); }
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Pool_1014B522 { void func_1014B47A(); };
void __fastcall func_1014B522(unsigned char* self,void*,void** node) {
    *node=*reinterpret_cast<void**>(self+0x10);
    --*reinterpret_cast<int*>(self+0xc);
    *reinterpret_cast<void***>(self+0x10)=node;
    if(!*reinterpret_cast<int*>(self+0xc)) reinterpret_cast<Legacy7Pool_1014B522*>(self)->func_1014B47A();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Pool_1014B6EF { void func_1014B647(); };
void __fastcall func_1014B6EF(unsigned char* self,void*,void** node) {
    *node=*reinterpret_cast<void**>(self+0x10);
    --*reinterpret_cast<int*>(self+0xc);
    *reinterpret_cast<void***>(self+0x10)=node;
    if(!*reinterpret_cast<int*>(self+0xc)) reinterpret_cast<Legacy7Pool_1014B6EF*>(self)->func_1014B647();
}
#pragma optimize("", on)

#pragma optimize("s", on)
void __fastcall func_1014B5A8(void** node) {
    while(node) {
        void** next=static_cast<void**>(*node);
        func_1014C899(node);
        node=next;
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7ListFree { void func_1014B5A8(); };
void __fastcall func_1014B47A(void** self) {
    Legacy7ListFree* blocks=static_cast<Legacy7ListFree*>(self[5]);
    self[3]=0; self[4]=0; self[2]=0; self[1]=0;
    blocks->func_1014B5A8();
    self[5]=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7HashFree { void func_1014B5A8(); };
void __fastcall func_1014B647(void** self) {
    if(self[1]) { func_1014C899(self[1]); self[1]=0; }
    Legacy7HashFree* blocks=static_cast<Legacy7HashFree*>(self[5]);
    self[3]=0; self[4]=0;
    blocks->func_1014B5A8(); self[5]=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7ListAdd { void** func_1014B4CD(void*,void*); };
void** __fastcall func_1014B53B(void** self,void*,void* item) {
    void** n=reinterpret_cast<Legacy7ListAdd*>(self)->func_1014B4CD(self[2],0);
    n[2]=item;
    if(self[2]) *static_cast<void**>(self[2])=n;
    else self[1]=n;
    self[2]=n;
    return n;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7ListRemove { void func_1014B522(void**); };
void* __fastcall func_1014B564(void** self) {
    void** head=static_cast<void**>(self[1]);
    void** next=static_cast<void**>(head[0]);
    void* item=head[2];
    self[1]=next;
    if(next) next[1]=0; else self[2]=0;
    reinterpret_cast<Legacy7ListRemove*>(self)->func_1014B522(head);
    return item;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Assoc_1014B708 { Legacy7Assoc_1014B708* next; unsigned int key; void* value; };
Legacy7Assoc_1014B708* __fastcall func_1014B708(unsigned int* self,void*,unsigned int key,unsigned int* bucket) {
    unsigned int h=(key>>4)%self[2]; *bucket=h;
    Legacy7Assoc_1014B708** table=reinterpret_cast<Legacy7Assoc_1014B708**>(self[1]);
    if(table) for(Legacy7Assoc_1014B708* a=table[h];a;a=a->next) if(a->key==key)return a;
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy7Assoc_1014B73A { Legacy7Assoc_1014B73A* next; unsigned int key; void* value; };
void* __fastcall func_1014B73A(unsigned int* self,void*,unsigned int key) {
    Legacy7Assoc_1014B73A** table=reinterpret_cast<Legacy7Assoc_1014B73A**>(self[1]);
    if(table) {
        unsigned int h=(key>>4)%self[2];
        for(Legacy7Assoc_1014B73A* a=table[h];a;a=a->next) if(a->key==key)return a->value;
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
struct Legacy7FindPair_1014B971 { unsigned char* func_1014B917(unsigned int,unsigned int*); };
int __fastcall func_1014B971(void* self,void*,unsigned int key,unsigned int* out) {
    unsigned char* n=reinterpret_cast<Legacy7FindPair_1014B971*>(self)->func_1014B917(key,&key);
    if(!n)return 0;
    *out=*reinterpret_cast<unsigned int*>(n+12);
    return 1;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
struct Legacy7FindPair_1014B993 { unsigned char* func_1014B917(unsigned int,unsigned int*); };
int __fastcall func_1014B993(void* self,void*,unsigned int key,unsigned int* out) {
    unsigned char* n=reinterpret_cast<Legacy7FindPair_1014B993*>(self)->func_1014B917(key,&key);
    if(!n)return 0;
    *out=*reinterpret_cast<unsigned int*>(n+8);
    return 1;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014C85D(unsigned int);
void* __stdcall func_1014B588(void** chain,unsigned int count,unsigned int itemSize) {
    void** p=static_cast<void**>(func_1014C85D(count*itemSize+4));
    *p=*chain; *chain=p;
    return p;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct Legacy8AssocRemove { Legacy8AssocRemove* next; unsigned int key; void* value; };
struct Legacy8MapRemove { void func_1014B6EF(Legacy8AssocRemove*); };
int __fastcall func_1014B7BD(unsigned int* self,void*,unsigned int key) {
    if(self[1]) {
        unsigned int bucket=(key>>4)%self[2];
        Legacy8AssocRemove** p=&reinterpret_cast<Legacy8AssocRemove**>(self[1])[bucket];
        Legacy8AssocRemove* n=*p;
        while(n) {
            if(n->key==key) { *p=n->next; reinterpret_cast<Legacy8MapRemove*>(self)->func_1014B6EF(n); return 1; }
            p=&n->next; n=n->next;
        }
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __stdcall func_1014FBAF(int,void*,int);
void __fastcall func_1014B3B4(int* self) {self[3]=1; self[4]=func_1014FBAF(self[37],self+5,128)!=0;}
#pragma optimize("", on)

#pragma optimize("s", on)
struct L10B3DD {void func_1014B3B4();};
extern "C" char* (__stdcall *_imp__lstrcpynA)(char*,const char*,int);
int __fastcall func_1014B3DD(int* self,void*,char* buf,int cap,int* out){if(out)*out=0;if(!self[3])reinterpret_cast<L10B3DD*>(self)->func_1014B3B4();if(self[4])_imp__lstrcpynA(buf,reinterpret_cast<char*>(self+5),cap);else *buf=0;return self[4];}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_101547A1();
extern "C" void** __cdecl func_1015444E();
extern "C" unsigned long (__stdcall *_imp__GetCurrentThreadId)();
typedef int (__stdcall *L13Hook)(int,unsigned int,int);
extern "C" void* (__stdcall *_imp__SetWindowsHookExA)(int,L13Hook,void*,unsigned long);
int __stdcall func_1014C05E(int,unsigned int,int);
extern char D_1015FE4C[],D_1015FE50[];
extern "C" void* __cdecl D_10141B72();
extern "C" void* __cdecl func_10141BA2();
struct L14TlsD {void** func_101542B3(void* (*)());void** func_101541F1(void* (*)());};
void func_1014BC15(){if(!func_101547A1()[0x14]){void** thread=func_1015444E();thread[12]=_imp__SetWindowsHookExA(-1,func_1014C05E,0,_imp__GetCurrentThreadId());void** p=reinterpret_cast<L14TlsD*>(D_1015FE4C)->func_101542B3(D_10141B72);if(p[5])((void(__stdcall *)(void*))p[5])(*(void**)(func_101547A1()+8));reinterpret_cast<L14TlsD*>(D_1015FE50)->func_101541F1(func_10141BA2);}}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
struct Legacy8Assoc { Legacy8Assoc* next; unsigned int key; void* value; };
struct Legacy8Map76D { Legacy8Assoc* func_1014B708(unsigned int,unsigned int*); void func_1014B601(unsigned int,int); Legacy8Assoc* func_1014B6A5(); };
void** __fastcall func_1014B76D(unsigned int* self,void*,unsigned int key) {
    unsigned int original=key;
    Legacy8Map76D* map=reinterpret_cast<Legacy8Map76D*>(self);
    Legacy8Assoc* n=map->func_1014B708(original,&key);
    if(!n) {
        if(!self[1]) map->func_1014B601(self[2],1);
        n=map->func_1014B6A5(); n->key=original;
        n->next=reinterpret_cast<Legacy8Assoc**>(self[1])[key];
        reinterpret_cast<Legacy8Assoc**>(self[1])[key]=n;
    }
    return &n->value;
}
#pragma optimize("", on)


#pragma optimize("sy", on)
struct B11_Node { B11_Node* pNext; void* key; void* value; };
struct B11_Plex { int pad; };
extern "C" B11_Node* __stdcall func_1014B588(B11_Plex** pHead, unsigned int nMax, unsigned int cbElement);
struct B11_Map1 {
    void* vtbl; B11_Node** m_pHashTable; unsigned int m_nHashTableSize; int m_nCount;
    B11_Node* m_pFreeList; B11_Plex* m_pBlocks; int m_nBlockSize;
    B11_Node* __fastcall func_1014B6A5();
};
B11_Node* __fastcall B11_Map1::func_1014B6A5() {
    if (m_pFreeList == 0) {
        B11_Node* pAssoc = func_1014B588(&m_pBlocks, m_nBlockSize, sizeof(B11_Node));
        pAssoc = (B11_Node*)((char*)(pAssoc + m_nBlockSize - 1) + 4);
        for (int i = m_nBlockSize - 1; i >= 0; i--, pAssoc--) {
            pAssoc->pNext = m_pFreeList;
            m_pFreeList = pAssoc;
        }
    }
    B11_Node* pAssoc = m_pFreeList;
    m_pFreeList = m_pFreeList->pNext;
    m_nCount++;
    pAssoc->key = 0;
    pAssoc->value = 0;
    return pAssoc;
}
#pragma optimize("", on)
