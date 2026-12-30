// 0x10495b0a MATCH flags=/O2 /Oy /G5 /Gy size=116
extern "C" unsigned char g_104d14a0[];
extern "C" unsigned char g_104d1d66[];
extern "C" int __cdecl fn_1042b042(char*);
extern "C" int __cdecl fn_10495acb(char*);

int __cdecl FUN_10495b0a(int first_arg) {
    char* entry;
    char* cursor;
    int index;
    int count;
    cursor = (char*)(first_arg);
    if ((*(int*)((char*)(first_arg) + 8)) != (*(int*)&g_104d14a0) && (((*(signed char*)(cursor + 2)) & 4))) {
        entry = (char*)((*(int*)(cursor + 36)));
        if ((((*(signed char*)((char*)((*(int*)(cursor + 36))) + 62)) & 64))) return (int)(1);
        if (((*(volatile unsigned char*)&g_104d1d66)) && (((*(signed char*)(entry + 63)) & 8))) return (int)(1);
        if (((*(int*)(entry + 40)))) {
L_8:
            if (!((*(int*)((char*)((*(int*)(cursor + 20))) + 12))) || !((*(int*)((char*)((*(int*)(cursor + 36))) + 52)))) {
                count = (int)(fn_1042b042((char*)(cursor)));
            }
            return (int)(0);
        } else {
            index = (int)(fn_10495acb((char*)(cursor)));
            if (!(((signed char)(index) & (signed char)(index)))) return (int)(2);
            goto L_8;
        }
    }
    return (int)(1);
}
