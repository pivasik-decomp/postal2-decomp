struct Inner { char pad[8]; Inner(); };
struct Elem { Inner arr[8]; int f40; Elem() : f40(0) {} };
struct Outer { Elem elems[16]; int f440; Outer(); };
Outer::Outer() : f440(0) {}
