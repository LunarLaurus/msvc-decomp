// 0x0045cac7 MATCH flags=/O2 /Gr /Ow size=100
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; short unk8; short fa; };
S4 *fn_0044fcc0(S1 *, S2 *, int);
int fn_00429541(int, short);
int fn_00402585(int, S4 *);
int fn_00401462(S1 *, int);
int fn_004413f1(S2 *, short, int);

int fn_0045cac7(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    v0 = a->f18;
    a->f4 = 1;
    if (v0->f8 == 1) {
        v1 = v0->f14;
        if (v1->f4 == 3) {
            if (v1->f14) {
                v2 = fn_0044fcc0(a, v0, 0);
                v3 = fn_00429541(0x16c, v2->fa);
                fn_00402585(v3, v2);
                fn_00401462(a, v3);
            }
        }
    }
    return fn_004413f1(a->f18, a->fa, 0);
}
