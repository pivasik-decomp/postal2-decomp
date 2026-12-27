struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_10029C5D(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};extern int func_1002F30E(LocaleContext*,int,int,int,int,int,int);__declspec(safebuffers) int func_1002F406(void* locale,int a0,int a1,int a2,int a3,int a4,int a5){LocaleContext ctx;ctx.func_10029C5D(locale);int result=func_1002F30E(&ctx,a0,a1,a2,a3,a4,a5);ctx.Close();return result;}


