/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10431380 {
    Base_10431380& operator=(const Base_10431380&);
};
struct C_10431380 : Base_10431380 {};
extern "C" C_10431380& __fastcall func_10431380(C_10431380* self, int edx, const C_10431380& o) {
    *self = o;
    return *self;
}
