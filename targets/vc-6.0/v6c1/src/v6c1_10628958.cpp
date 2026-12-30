// 0x10628958 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
extern S1 *g_1065d214;
int fn_1062a0df(void);

int fn_10628958(void)
{
    return (g_1065d214->f14 + g_1065d214->f10) - fn_1062a0df();
}
