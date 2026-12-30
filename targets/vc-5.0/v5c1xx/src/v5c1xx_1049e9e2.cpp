// 0x1049e9e2 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int unk0; int unk4; short f8; };
struct S2 { int unk0; int unk4; short f8; };
extern int g_104cc5b4;
int fn_1049ea0a(int, int);

int fn_1049e9e2(S1 *a, S2 *b)
{
    return fn_1049ea0a(((int *)g_104cc5b4)[a->f8 + 1], ((int *)g_104cc5b4)[b->f8 + 1]);
}
