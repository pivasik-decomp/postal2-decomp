struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_10029C5D(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};__declspec(safebuffers) int func_1002E63E(void* locale,unsigned c,unsigned mask,unsigned char mbmask){LocaleContext ctx;ctx.func_10029C5D(locale);c=(unsigned char)c;int result;if(ctx.mbinfo[0x19+c]&mbmask)goto yes;{result=0;unsigned v;if(mask)v=(*(unsigned short**)(ctx.info+0x90))[c]&mask;else v=0;if(v)goto yes;goto done;}yes:result=1;done:ctx.Close();return result;}


