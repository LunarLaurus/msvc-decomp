// 0x00463fab MATCH flags=/O2 /Gr /Ow size=24
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00497244;
int fn_0040181e(int, int);

int fn_00463fab(S1 *a)
{

    return fn_0040181e(g_00497244, a->f14->f1c) != 0;
}
