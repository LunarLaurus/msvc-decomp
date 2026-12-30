// 0x10617564 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_10654f30;
extern S1 *g_1065e218;

int fn_10617564(void)
{
    return g_10654f30 == g_1065e218->f14;
}
