// 0x1077f971 MATCH flags=/O2 /Gr /Ow size=85
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
unsigned int fn_10701676(int, int, int, int, S1 *, int, int);
int fn_10705656(int, int, int, int);
int fn_10702c32(int, int, int);

int fn_1077f971(S1 *a, int b, int c, int d)
{
    return ((((1 << a->f8)) & 6)) ? fn_10701676(0x14c, b, 0, c, a, 0, d) : fn_10702c32(a->f4, b, fn_10705656(a->f14, b, 0, c));
}
