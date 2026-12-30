// 0x1048e963 MATCH flags=/O2 size=30
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { char f0; };
S1 *fn_10412cdb(S1 *);

S1 *fn_1048e963(S1 *a)
{
    return ((!a) || (!a->f4)) ? a : (!(a->f4->f0 & 0x40)) ? a : fn_10412cdb(a);
}
