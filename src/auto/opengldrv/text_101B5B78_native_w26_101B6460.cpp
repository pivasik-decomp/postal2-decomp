
struct LegacyGL26 {
    void func_101B5F90(void*,void*);
    void func_101B6460();
};
void LegacyGL26::func_101B6460() {
    char* self=(char*)this;
    char* owner=*(char**)(self+0x23610);
    char* stage=*(char**)(owner+0x438);
    int count=1;
    *(int*)(stage+0x5c)=0x8577;
    *(int*)(stage+0x60)=*(int*)(*(char**)(self+0x23610)+0x174)?0x8577:*(int*)(stage+0x60);
    int op=0x1e01;
    if(*(int*)(*(char**)(self+0x23610)+0x174))op=0x104;
    *(int*)(stage+0x68)=0x8577;
    *(int*)(stage+0x54)=0x1e01;
    *(int*)(stage+0x50)=op;
    owner=*(char**)(self+0x23610);
    void* extra=*(void**)(owner+0x17c);
    if(extra) {
        count=2;
        func_101B5F90(*(char**)(owner+0x438)+0xf0,extra);
    }
    *(int*)(*(char**)(*(char**)(self+0x23610)+0x438)+0x38)=count;
    *(int*)(*(char**)(self+0x23610)+0x458)=1;
}
