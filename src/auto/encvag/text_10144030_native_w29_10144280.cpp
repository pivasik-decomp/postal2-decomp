extern char D_1015CE90; extern int D_1015CE8C; extern unsigned short* D_1015CC80; extern int func_10147460(int); extern int func_10146F90(int,int);void func_10144280(char* p){if(func_10147460(*p)!='e')do{++p;}while(D_1015CE8C>1?func_10146F90(*p,4):(((unsigned char*)D_1015CC80)[*p*2]&4));char c=*p;*p=D_1015CE90;++p;do{char t=*p;*p=c;c=t;}while(*p++);}

