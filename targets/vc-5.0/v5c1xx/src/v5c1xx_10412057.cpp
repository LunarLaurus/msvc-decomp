// 0x10412057 OPEN flags=/O2 size=116
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S4 *f8; };
struct S2 { char f0; };
struct S3 { char unk0; char f1; short unk2; int f4; S4 *f8; };
struct S4 { char unk0; char f1; short unk2; int unk4; S4 *f8; };
extern int g_104cc514;
S2 *fn_1049fe00(int, S2 *, int);
S3 *fn_104079f0(S2 *);
S4 *fn_104065c0(int, S3 *, S1 *, int);

S4 *fn_10412057(S1 *a, S2 *b, int c)
{
    S2 *v0;
    S3 *v1;
    int v2;
    S4 *v3;

    if (!b) {
        v0 = b;
    } else {
        if (b->f0 == (-0x12)) {
            v0 = fn_1049fe00(0x74, b, 0);
        } else {
            v0 = b;
        }
        v0 = v0;
    }
    v1 = fn_104079f0(v0);
    if (c == 1) {
        v2 = g_104cc514;
    } else {
        if (!v1) {
            v2 = 0;
        } else {
            v2 = v1->f4;
        }
        v2 = v2;
    }
    v3 = fn_104065c0(0x60, v1, a, v2);
    if (v1) {
        if ((8 & v1->f1)) {
            v3->f1 |= 8;
        }
    }
    if (a) {
        v3->f8 = a->f8;
        a->f8 = v3;
    } else {
        v3->f8 = v3;
    }
    if (v1) {
        v1->f8 = v3;
    }
    return v3;
}
