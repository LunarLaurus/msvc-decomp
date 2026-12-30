// 0x106150f6 MATCH flags=/O2 size=18
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S1 *g_1065d214;
extern int g_106691b4;

char fn_106150f6(void)
{
    int v0;

    v0 = g_106691b4 == g_1065d214->f10;
    return v0;
}
