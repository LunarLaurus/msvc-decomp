// 0x1042b40a OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { char unk0; unsigned char f1; unsigned char f2; };
struct S2 { short unk0; char unk2; unsigned char f3; char unk4; unsigned char f5_0 : 6; unsigned char f5_6 : 1; unsigned char f5_7 : 1; };
struct S3 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; short unk2; S4 *f4; };
struct S4 { unsigned short f0; };
S3 *fn_1040e62b(S1 *);
S1 *fn_104115e8(int, S1 *);
S1 *fn_1042b469(int);
char fn_1042b4e6(S2 *);

S1 *fn_1042b40a(S2 *p1, int p2)
{
    S1 *v0;
    S3 *v1;

    v0 = fn_1042b469(p2);
    if (p1->f5_6) {
        if ((v1 = fn_1040e62b(v0))->f1_0 != 3) {
            goto L1042b425;
        }
        goto L10473661;
    }
L1042b425:
    if (fn_1042b4e6(p1) != 0) {
        goto L1042b45a;
    }
    for (; 1; v0 = fn_104115e8(0x3d, v0)) {
        if (4 & p1->f3) {
            v0->f1 |= 8;
            return v0;
        }
        return v0;
L1042b45a:
        ;
    }
L10473661:
    if (v1->f4->f0 & 0x110) {
        v0->f2 |= 1;
    }
    goto L1042b425;
}
