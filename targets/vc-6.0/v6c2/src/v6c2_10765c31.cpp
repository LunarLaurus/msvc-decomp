// 0x10765c31 MATCH flags=/O2 /Gr /Ow size=75
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int f14; };
int fn_10701676(int, int, int, int, S1 *, int, int);
int fn_10705656(int, int, int, int);
int fn_10702c32(int, int, int);

int fn_10765c31(S1 *a, int b, int c, int d)
{
    if (a->f8 == 1) {
        return fn_10701676(0x14c, b, 0, c, a, 0, d);
    }
    return fn_10702c32(a->f4, b, fn_10705656(a->f14, b, 0, c));
}
