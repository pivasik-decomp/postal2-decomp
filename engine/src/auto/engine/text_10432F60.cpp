/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10432F60 {
    Base_10432F60& operator=(const Base_10432F60&);
};
struct C_10432F60 : Base_10432F60 {};
extern "C" C_10432F60& __fastcall func_10432F60(C_10432F60* self, int edx, const C_10432F60& o) {
    *self = o;
    return *self;
}
