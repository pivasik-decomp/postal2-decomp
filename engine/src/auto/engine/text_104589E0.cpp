/* Engine Shard B Wave 2 - 100.0% match */
class UObject {
public:
    char pad[0x2c];
    int val;
};
struct UClass {
    __declspec(dllimport) UObject* GetDefaultObject();
};
extern "C" UClass D_107DD6C8;
extern "C" UObject* __cdecl func_103DAF00(UObject* obj);
struct Arg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual int Get(int idx);
};
struct Entry { int a, b, c; };
struct Self {
    char pad[0xf8];
    Entry* entries;
};
extern "C" int __fastcall func_104589E0(Self* self, int edx, Arg* arg, int idx) {
    int r = arg->Get(idx);
    if (!r) {
        r = self->entries[idx].a;
        if (!r) {
            r = func_103DAF00(D_107DD6C8.GetDefaultObject())->val;
        }
    }
    return r;
}
