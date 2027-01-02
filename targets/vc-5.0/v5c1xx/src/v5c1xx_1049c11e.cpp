// 0x1049c11e MATCH flags=/O2 size=29
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };

int fn_1049c11e(S1 *a)
{
    return a && a->f4 && a->f4->f0 & 0x30;
}
