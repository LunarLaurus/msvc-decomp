// 0x104550d5 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S1 *g_104d121c;
extern int g_104de288;

char fn_104550d5(void)
{
    int v0;

    v0 = g_104de288 == g_104d121c->f10;
    return v0;
}
