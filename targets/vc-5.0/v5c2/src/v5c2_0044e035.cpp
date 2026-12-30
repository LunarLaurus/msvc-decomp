// 0x0044e035 MATCH flags=/O2 /Gr /Ow size=32
struct S1;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; int unk14; int f18; };
int fn_0040d982(int, int, int);

int fn_0044e035(S1 *a, int b)
{
    int v0;

    v0 = fn_0040d982(b, (((unsigned short)a->fa) & 0xfff) << 3, 0);
    a->f18 = v0;
    return v0;
}
