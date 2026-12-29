/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10428F00 {
    Base_10428F00& operator=(const Base_10428F00&);
};
struct C_10428F00 : Base_10428F00 {};
extern "C" C_10428F00& __fastcall func_10428F00(C_10428F00* self, int edx, const C_10428F00& o) {
    *self = o;
    return *self;
}
