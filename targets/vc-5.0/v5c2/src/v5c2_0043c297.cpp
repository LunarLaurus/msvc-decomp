// 0x0043c297 MATCH flags=/O2 /Gr /Ow size=13
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
int fn_0043c2a4(int, int, int);

int fn_0043c297(S1 *a, int b)
{
    return fn_0043c2a4(a->f1c, a->f20, b);
}
