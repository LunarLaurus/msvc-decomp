// 0x10624621 MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
int fn_10610383(int, int);

int fn_10624621(int p1, S1 *p2)
{
    S2 *v0;

    v0 = p2->f8;
    return fn_10610383(p1, v0->f4);
}
