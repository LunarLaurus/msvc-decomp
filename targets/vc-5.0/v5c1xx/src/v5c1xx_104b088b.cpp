// 0x104b088b MATCH flags=/O2 size=49
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int f4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int f4; };
int fn_104014d0(int);
int fn_10401000(int);
int fn_10410187(int, int, S1 *);

int fn_104b088b(S1 *a)
{
    int v0;

    v0 = fn_10401000(fn_104014d0(a->f14->f4));
    a->f0 = 0x51;
    a->f4 = v0;
    return fn_10410187(0x3d, v0, a);
}
