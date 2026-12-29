/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10433980 {
    Base_10433980& operator=(const Base_10433980&);
};
struct C_10433980 : Base_10433980 {};
extern "C" C_10433980& __fastcall func_10433980(C_10433980* self, int edx, const C_10433980& o) {
    *self = o;
    return *self;
}
