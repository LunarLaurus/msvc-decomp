// 0x10433d42 MATCH flags=/O2 /Oy /G5 /Gy size=78
extern "C" unsigned char g_104d4704[];

struct UnitCtx {
    unsigned char FUN_10433d42(int first_arg);
};

unsigned char UnitCtx::FUN_10433d42(int first_arg) {
    char* self = (char*)this;
    char* count;
    char* cursor;
    int entry;
    cursor = (char*)(self);
    if (((*(int*)(self))) || ((*(int*)(cursor + 4)))) {
        entry = (int)(((int (__stdcall*)(int))((*(char**)((char*)((*(int*)((*(int*)((*(int*)&g_104d4704)))))) + 8))))(first_arg));
        *(signed char*)(cursor + 48) = (signed char)(0);
        return (unsigned char)(0);
    } else {
        *(int*)(cursor + 8) = (int)(first_arg);
        count = (char*)(first_arg);
        if ((*(signed char*)(first_arg)) == 6) {
            *(int*)(cursor) = (int)((*(int*)(count + 8)));
            return (unsigned char)(1);
        }
        *(int*)(cursor) = (int)((*(int*)((*(int*)(count + 8)))));
        return (unsigned char)(1);
    }
}
