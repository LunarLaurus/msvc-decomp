// 0x1062dd5a MATCH flags=/Gy /O1 /Oy /G5 size=10
extern "C" int __cdecl fn_10603c41();
struct Callee_1062dcab { int fn_1062dcab(); };

struct UnitCtx {
    int FUN_1062dd5a();
};

int UnitCtx::FUN_1062dd5a() {
    char* self = (char*)this;
    int cursor;
    cursor = (int)(((Callee_1062dcab*)(self))->fn_1062dcab());
    return (int)(fn_10603c41());
}
