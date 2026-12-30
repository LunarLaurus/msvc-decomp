// 0x1060f3f2 OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { char unk0; char f1; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int f0; };
struct S3 { S1 *f0; };
struct S4 { S3 *fn_1060fdff(int, int); };
extern S4 *g_1065d4f8;
S1 *fn_1060f23e(int, int, S2 *, int);
S1 *fn_1060f462(S1 *, int);
int fn_1064244b(int, S1 *, int);

S1 *fn_1060f3f2(int p1, int p2, S2 *p3)
{
    S3 *v0;
    S1 *v3;

    if (p1 != 0) {
        goto L1060f428;
    }
    do {
        v3 = fn_1060f23e(p1, p2, p3, 1);
        if (!v3) {
            return 0;
        }
L1060f41b:
        return fn_1060f462(v3, p2);
L1060f428:
        v0 = g_1065d4f8->fn_1060fdff(p1, 0);
    } while (!v0);
    v3 = v0->f0;
    p3->f0 = 0;
    if (v3->f1 & 1) {
        fn_1064244b(0xb, v3, v3->f14);
        v3->f2 |= 1;
        return v3;
    }
    goto L1060f41b;
}
