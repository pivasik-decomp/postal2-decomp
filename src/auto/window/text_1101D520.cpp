// --- repacked from src/auto/window/w140_1101D520.cpp (0x1101D520) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FPoint { int X, Y; FPoint() {} FPoint(int x, int y) : X(x), Y(y) {} FPoint operator-(const FPoint& O) const { FPoint R; R.X = X - O.X; R.Y = Y - O.Y; return R; } };
struct FRect { FPoint Min, Max; FRect() {} };
inline int Abs(int A) { return A < 0 ? -A : A; }
struct WParent {
    FPoint GetCursorPos();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual int GetDivider();
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual void SetCursor();
};
struct W_1101D520 {
    void* f04;
    WParent* Parent;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual FRect GetRect();
    void SetPos(FPoint P);
    void OnMouseMove(FPoint P);
};
void W_1101D520::OnMouseMove(FPoint P) {
    guard(W_1101D520::OnMouseMove);
    P = Parent->GetCursorPos() - GetRect().Min;
    if (Abs(P.X - Parent->GetDivider()) <= 2) {
        Parent->SetCursor();
        throw L"";
    }
    SetPos(P);
    unguard;
}
