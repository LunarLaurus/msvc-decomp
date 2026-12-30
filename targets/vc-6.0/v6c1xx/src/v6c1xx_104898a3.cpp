// 0x104898a3 MATCH flags=/O2 size=40
struct S1;
struct S1 { int fn_10406c22(void); };
extern int g_104e4670;
extern int g_104e4674;

int fn_104898a3(void)
{
    int v0;

    v0 = g_104e4670;
    g_104e4670 += 0x48;
    if ((unsigned int)(v0 + 0x48) > (unsigned int)g_104e4674) {
        ((S1 *)&g_104e4670)->fn_10406c22();
    }
    return v0;
}
