/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426F60 {
    Base_10426F60& operator=(const Base_10426F60&);
};
struct C_10426F60 : Base_10426F60 {};
extern "C" C_10426F60& __fastcall func_10426F60(C_10426F60* self, int edx, const C_10426F60& o) {
    *self = o;
    return *self;
}
