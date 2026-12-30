// 0x10622e08 MATCH flags=/Gy /O1 /Oy /G5 size=10
extern "C" int __cdecl fn_10622c5c();
struct Callee_1062dcab { int fn_10623625(); };

struct UnitCtx {
    int FUN_1062dd5a();
};

int UnitCtx::FUN_1062dd5a() {
    char* self = (char*)this;
    int cursor;
    cursor = (int)(((Callee_1062dcab*)(self))->fn_10623625());
    return (int)(fn_10622c5c());
}
