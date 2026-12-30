// 0x1064dfc7 MATCH flags=/O2 size=49
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern S1 *g_1065d9b8;
extern short g_1065df48;
int fn_106201cb(S1 *);

int fn_1064dfc7(void)
{
    short v0;
    int v1;

    v0 = g_1065df48;
    g_1065df48 = 2;
    v1 = fn_106201cb(g_1065d9b8);
    g_1065d9b8->f8 = v1;
    g_1065df48 = v0;
    return v1;
}
