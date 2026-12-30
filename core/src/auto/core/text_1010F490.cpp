extern char GObjName;
extern unsigned char GFlag;
extern unsigned char __cdecl InitHelper(int Id, void* Obj);
void __cdecl StaticInitFlag() {
    GFlag = InitHelper(-1, &GObjName);
}
