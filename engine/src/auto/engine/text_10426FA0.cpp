/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426FA0 {
    Base_10426FA0& operator=(const Base_10426FA0&);
};
struct C_10426FA0 : Base_10426FA0 {};
extern "C" C_10426FA0& __fastcall func_10426FA0(C_10426FA0* self, int edx, const C_10426FA0& o) {
    *self = o;
    return *self;
}
