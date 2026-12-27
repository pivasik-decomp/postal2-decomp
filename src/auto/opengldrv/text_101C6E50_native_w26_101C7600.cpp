
extern int D_101D5354;
struct LegacyGLResource26 {
    int vptr;
    char* owner;
    unsigned lo,hi,flag,index;
    LegacyGLResource26 *next,*hashNext;
    void func_101C7600();
};
void LegacyGLResource26::func_101C7600() {
    char* o=owner;
    vptr=(int)&D_101D5354;
    LegacyGLResource26** head=(LegacyGLResource26**)(o+0x23cd4);
    LegacyGLResource26* p=*head;
    if(p!=this) {
        while(p) {
            if(p->next==this){p->next=next;break;}
            p=p->next;
        }
    } else *head=next;
    next=0;
    head=(LegacyGLResource26**)(owner+0x23cd8+index*4);
    p=*head;
    if(p!=this) {
        if(p) {
            do {
                if(p->hashNext==this){p->hashNext=hashNext;hashNext=0;return;}
                p=p->hashNext;
            } while(p);
            hashNext=0;return;
        }
    } else *head=hashNext;
    hashNext=0;
}
