// 0x0045ee20 MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S1 { int unk0; int unk4; char unk8; char f9; };
S1 *fn_004015d6(int);
int fn_0045eee2(S1 *);
int fn_0045ee42(S1 *);

S1 *fn_0045ee20(int a)
{
    S1 *v0;

    v0 = fn_004015d6(a);
    if ((v0->f9 & 1)) {
        fn_0045eee2(v0);
        return v0;
    }
    fn_0045ee42(v0);
    return v0;
}
