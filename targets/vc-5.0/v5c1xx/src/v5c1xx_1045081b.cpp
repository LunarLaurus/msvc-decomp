// 0x1045081b MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_104cc5dc;
int fn_10418959(int, int);

char fn_1045081b(S1 *a)
{
    int v68;

    v68 = g_104cc5dc;
    return fn_10418959(v68, a->f18 & 0xffffff);
}
