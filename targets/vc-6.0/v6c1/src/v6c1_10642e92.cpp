// 0x10642e92 MATCH flags=/O2 size=40
struct S1;
struct S1 { int fn_10601026(void); };
extern int g_1066dad4;
extern int g_1066dad8;

int fn_10642e92(void)
{
    int v0;

    v0 = g_1066dad4;
    g_1066dad4 += 0x48;
    if ((unsigned int)(v0 + 0x48) > (unsigned int)g_1066dad8) {
        ((S1 *)&g_1066dad4)->fn_10601026();
    }
    return v0;
}
