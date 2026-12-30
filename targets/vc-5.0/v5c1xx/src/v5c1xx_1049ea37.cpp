// 0x1049ea37 OPEN flags=/O2 size=191
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 1; unsigned char f1_3 : 5; short unk2; int f4; };
struct S2 { int unk0; S7 *f4; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; S5 *f4; };
struct S5 { short unk0; short f2; };
struct S6 { int unk0; S1 *f4; };
struct S7 { short unk0; short f2; };
int fn_1049e1bb(int, S2 *, int);
S3 *fn_1041a528(int, int);
int fn_1049c160(int, short, short, S5 *);
int fn_104918e0(int, int, S4 *, S2 *);
int fn_10422f88(S2 *, S3 *);
int fn_10415b04(int);
int fn_1042088a(int, int);
S6 *fn_104161e7(int);

S6 *fn_1049ea37(char a, S1 *b, S2 *c, int d)
{
    S6 *v75;
    S3 *v0;
    S4 *v1;
    S5 *v2;
    int v3;
    S6 *v4;

    if ((!b->f1_2) || (b->f4)) {
        goto L1049ea95;
    }
    v3 = fn_1049e1bb(1, c, d);
L1049ea5f:
    if ((a) != 0x7d) {
        goto L1049ea85;
    }
    if (!fn_10415b04(v3)) {
        goto L1049ea85;
    }
    fn_1042088a(1, 0xac);
L1049ea85:
    v4 = fn_104161e7(v3);
    v4->f4 = b;
    v75 = v4;
    goto out;
L1049ea95:
    v0 = fn_1041a528(d, 6);
    v1 = v0->f4;
    v2 = v1->f4;
    if (!(fn_1049c160(1, c->f4->f2, v2->f2, v2) & 0x2000)) {
        goto L1049eae7;
    }
    fn_104918e0(0x1b8, 0x74, v0->f4, c);
    v75 = 0;
out:
    return v75;
L1049eae7:
    v3 = fn_10422f88(c, v0);
    goto L1049ea5f;
}
