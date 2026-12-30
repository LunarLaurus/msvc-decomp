// 0x10768f82 MATCH flags=/O2 /Gr /Ow size=34
struct S1;
struct S1 { int unk0; int unk4; char unk8; char f9; };
S1 *fn_10701ed1(int);
int fn_10769044(S1 *);
int fn_10768fa4(S1 *);

S1 *fn_10768f82(int a)
{
    S1 *v0;

    v0 = fn_10701ed1(a);
    if ((v0->f9 & 1)) {
        fn_10769044(v0);
        return v0;
    }
    fn_10768fa4(v0);
    return v0;
}
