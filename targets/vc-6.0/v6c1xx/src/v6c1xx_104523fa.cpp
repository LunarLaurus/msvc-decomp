// 0x104523fa MATCH flags=/O2 size=29
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c_0 : 24; unsigned int f1c_24 : 8; };
extern int g_104d15e0;
int fn_1041144e(int, int);

int fn_104523fa(S1 *p1)
{
    int v0;

    v0 = g_104d15e0;
    return fn_1041144e(v0, p1->f1c_0);
}
