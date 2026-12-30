// 0x104404ca MATCH flags=/O2 size=37
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; char f2; };
S1 *fn_104014d0(int);
int fn_1043d1f0(S1 *, int, int, int);

int fn_104404ca(int a)
{
    S1 *v0;

    v0 = fn_104014d0(a);
    return fn_1043d1f0(v0, 3, ((unsigned char)v0->f4->f2) & 0x73, 0);
}
