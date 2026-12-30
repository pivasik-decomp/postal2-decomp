struct FInner { int Val; };
extern "C" int __cdecl func_104E9C00(const FInner** A, const FInner** B) {
    return (**B).Val - (**A).Val;
}
