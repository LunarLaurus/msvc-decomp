// 0x1060b8e0 OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { char unk0; unsigned char f1; unsigned char f2; char unk3; int unk4; int unk8; int unkc; int f10; };
struct S2 { int f0; };
struct S3 { S1 *f0; };
struct S4 { S3 *fn_1060c1e6(int, int); };
extern S4 *g_1065e4f4;
S1 *fn_1060b5dc(int, int, S2 *, int);
S1 *fn_1060b940(S1 *, int);
int fn_106460be(int, S1 *, int);

S1 *fn_1060b8e0(int p1, int p2, S2 *p3)
{
    S1 *v1;
    S3 *v0;

    if (p1 != 0) {
        if (v0 = g_1065e4f4->fn_1060c1e6(p1, 0)) {
            v1 = v0->f0;
            p3->f0 = 0;
            if (v1->f1 & 1) {
                fn_106460be(0xb, v1, v1->f10);
                v1->f2 |= 1;
                return v1;
            }
            goto L1060b909;
        }
        goto L1060b8ee;
    }
L1060b8ee:
    if (!(v1 = fn_1060b5dc(p1, p2, p3, 1))) {
        return 0;
    }
L1060b909:
    return fn_1060b940(v1, p2);
}
