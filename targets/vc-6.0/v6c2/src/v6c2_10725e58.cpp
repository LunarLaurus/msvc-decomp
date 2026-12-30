// 0x10725e58 OPEN flags=/O2 /Gr /Ow size=166
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; short unk8; short fa; int unkc; char unk10; char f11; short unk12; int unk14; int f18; };
struct S3 { S3 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; char unk4; char f5; short unk6; int unk8; int unkc; int unk10; S1 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_10714c90(S1 *, S2 *);
int fn_107020fe(S3 *);
int fn_10703016(S2 *);
S4 *fn_10702a51(short);
S2 *fn_10702c7b(S1 *, S2 *, S4 *);
S6 *fn_10702130(S3 *, S7 *, S4 *);

S2 *fn_10725e58(S1 *a, S2 *b)
{
    S6 *v67;
    S2 *v3;
    S4 *v2;
    S3 *v0;

    v0 = a->f0;
    for (;;) {
        if (!((v0->f4 != 0x164) || (v0->f18->f18 != b->f18))) {
            if (fn_10714c90(a, b)) {
                fn_107020fe(v0);
                fn_10703016(b);
                return b;
            }
            v2 = fn_10702a51(b->fa);
            v3 = fn_10702c7b(a, b, v2);
            v3->f11 |= 0x10;
            v2->f18->f14 = a;
            if (!((((unsigned short)v3->fa) & 0xfff) == 1)) {
L10725ed6:
                v67 = fn_10702130(v0, v0->f18, v2);
                v0->f4 = 1;
                v67->f11 |= 0x10;
                return v3;
            }
            v2->f18->f5 |= -0x80;
            goto L10725ed6;
        }
        v0 = v0->f0;
    }
}
