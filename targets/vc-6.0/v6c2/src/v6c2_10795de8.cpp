// 0x10795de8 MATCH flags=/O2 /Gr /Ow size=82
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; short unk8; short fa; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
int fn_107497b2(S1 *);
S3 *fn_10702a51(short);
int fn_10701dd3(int, short, S2 *, S3 *, int, S1 *);
int fn_10702c7b(S1 *, S2 *, S3 *);
void fn_107023ea(void);

S2 *fn_10795de8(S1 *a)
{
    S2 *v0;
    short v1;
    S3 *v2;

    fn_107497b2(a);
    if (a->f8 != 0xc) {
        v0 = a->f1c;
        v1 = v0->fa;
        v2 = fn_10702a51(v1);
        fn_10701dd3(0x15b, v1, v0, v2, (int)fn_107023ea, a);
        fn_10702c7b(a, v0, v2);
        v2->f14->f14 = a;
        return a->f1c;
    }
    return a->f1c;
}
