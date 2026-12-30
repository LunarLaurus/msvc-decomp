// 0x10764a2d MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int f18; };
int fn_107119f6(int, int, int);

int fn_10764a2d(S1 *a, int b)
{
    int v0;

    v0 = fn_107119f6(b, (((unsigned short)a->fa) & 0xfff) << 3, 0);
    a->f18 = v0;
    return v0;
}
