// 0x10756ed5 MATCH flags=/O2 /Gr /Ow size=16
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_10756ee5(int, int, int);

int fn_10756ed5(int a, S1 *b, int c)
{
    return fn_10756ee5(a, b->f14, c);
}
