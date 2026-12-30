// 0x004287ca MATCH flags=/O2 /Gr /Ow size=28
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; short f10; };
extern int g_0048d1c0[];
S1 *fn_004261ae(int);
int fn_00402219(int, short, S1 *);

int fn_004287ca(int a)
{
    S1 *v0;

    v0 = fn_004261ae(a);
    return fn_00402219(g_0048d1c0[(unsigned char)v0->f4], v0->f10, v0);
}
