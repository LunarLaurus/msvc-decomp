// 0x1047b60b MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
extern unsigned int g_104d15e4;
int fn_1041144e(int, int);

int fn_1047b60b(S1 *a)
{
    int v75;
    v75 = g_104d15e4;
    return fn_1041144e(v75, a->f1c & 0xffffff);
}
