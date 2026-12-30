// 0x1043456d MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S1 { int fn_10434591(void); };
struct S2 { int fn_1042e58a(void); };
extern int g_104c64b8;
extern int g_104c6500;
extern int g_104c6620;

void fn_1043456d(void)
{
    S2 *v0;

    ((S1 *)&g_104c64b8)->fn_10434591();
    v0 = (S2 *)&g_104c6500;
    do {
        v0->fn_1042e58a();
        v0 = (S2 *)((int)v0 + 0x20);
    } while ((int)v0 < ((int)((int)&g_104c6620)));
}
