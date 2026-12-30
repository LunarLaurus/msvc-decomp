// 0x107223eb OPEN flags=/O2 /Gr /Ow size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; char f8; char unk9; short fa; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int f4; short unk8; short fa; int unkc; int unk10; int unk14; int f18; };
S5 *fn_1070754b(int);
int fn_10703053(short, short);
int fn_10702130(S1 *, S3 *, int);
int fn_107020fe(S5 *);

S1 *fn_107223eb(S1 *a)
{
    S3 *v1;
    S5 *v4;

    v1 = a->f18->f0;
    if (!(!(((1 << v1->f8)) & 6))) {
        if (v1->f14->f14) {
            v4 = fn_1070754b(v1->f14->f14);
            if (a->f4 != 0x16d) {
                return a;
            }
            if (v4->f4 == 0x161) {
                goto L1072242e;
            }
        }
    }
    for (;;) {
        return a;
L1072242e:
        if (!fn_10703053(v1->fa, v4->fa)) {
            return a;
        }
        fn_10702130(a, v1, v4->f18);
        fn_107020fe(v4);
        a->f4 = 0x16e;
    }
}
