/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10430200 {
    Base_10430200& operator=(const Base_10430200&);
};
struct C_10430200 : Base_10430200 {};
extern "C" C_10430200& __fastcall func_10430200(C_10430200* self, int edx, const C_10430200& o) {
    *self = o;
    return *self;
}
