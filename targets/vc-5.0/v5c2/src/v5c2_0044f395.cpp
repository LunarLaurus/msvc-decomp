// 0x0044f395 OPEN flags=/O2 /Gr /Ow /Zp1 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int unk0; char f4; char unk5; short unk6; S7 *f8; int unkc; int unk10; S4 *f14; };
struct S7 { int unk0; int unk4; int unk8; int fc; };
S5 *fn_0041ceae(S4 *, S3 *);
int fn_004413bb(S6 *, S4 *);
int fn_004180c9(int, int);
int fn_0044f323(int, S5 *);

void fn_0044f395(S1 *a, S2 *b, int c)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;

    v0 = a->f14;
    v1 = v0->f14;
    v2 = fn_0041ceae(v1, v0);
    v3 = b->f18;
    v2->f18 = v3;
    if (v3->f4 == 3) {
        if (!v3->f14) {
            if (!v3->f8->fc) {
                v3->f14 = v1;
            } else {
                fn_004413bb(v3, v1);
            }
        }
    }
    v4 = fn_004180c9(v1->f18, c);
    if (v4) {
        fn_0044f323(v4, v2);
    }
}
