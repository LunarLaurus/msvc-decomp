// 0x1044c804 MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_104d15e8;
int fn_1041144e(int, int);

int fn_1044c804(S1 *a)
{
    int v81;
    v81 = g_104d15e8;
    return fn_1041144e(v81, a->f1c & 0xffffff);
}
