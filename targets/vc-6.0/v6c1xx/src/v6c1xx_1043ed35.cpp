// 0x1043ed35 MATCH flags=/Gy /O2 /Oy /G5 size=27
extern "C" unsigned char g_104d1d66[];

struct UnitCtx {
    int FUN_1043ed35();
};

int UnitCtx::FUN_1043ed35() {
    char* self = (char*)this;
    if (((*(volatile unsigned char*)&g_104d1d66)) && (((*(signed char*)((char*)((*(int*)(self + 36))) + 63)) & 8))) return (int)(1);
    return (int)(0);
}
