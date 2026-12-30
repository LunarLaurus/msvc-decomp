// 0x0045a02b MATCH flags=/O2 /Gr /Ow size=16
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0045a03b(int, int, int);

int fn_0045a02b(int a, S1 *b, int c)
{
    return fn_0045a03b(a, b->f14, c);
}
