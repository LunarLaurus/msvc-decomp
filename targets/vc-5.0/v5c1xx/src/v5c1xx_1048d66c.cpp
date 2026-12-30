// 0x1048d66c MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_104cc5d8;
unsigned int fn_10418959(int, int);

int fn_1048d66c(S1 *a)
{
    int v51;
    v51 = g_104cc5d8;
    return fn_10418959(v51, a->f18 & 0xffffff);
}
