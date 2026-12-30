// 0x1062ef84 MATCH flags=/Gy /O1 /Oy /G5 size=10
extern "C" int __cdecl fn_1060a706();
struct Callee_1062dcab { int fn_1062f163(); };

struct UnitCtx {
    int FUN_1062dd5a();
};

int UnitCtx::FUN_1062dd5a() {
    char* self = (char*)this;
    int cursor;
    cursor = (int)(((Callee_1062dcab*)(self))->fn_1062f163());
    return (int)(fn_1060a706());
}
