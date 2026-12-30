// 0x1061b364 OPEN flags=/O2 size=143
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; };
struct S2 { char unk0; unsigned char f1_0 : 7; unsigned char f1_7 : 1; short unk2; S3 *f4; };
struct S3 { unsigned short f0; };
int fn_1061b422(S1 *, S3 *, int);
S3 *fn_1061cb25(S2 *);

int fn_1061b364(S1 *p1, S2 *p2, int p3)
{
    S3 *v0;
    unsigned short v1;
    unsigned short v2;

    if (p2) {
        if (!p1) {
            return 0x400;
        }
        if ((bool)(((v1 = (v0 = p2->f4)->f0) >> 9) & 1) || (bool)(((v2 = p1->f0) >> 9) & 1)) {
            return 0x2000;
        }
        if (p2->f1_7) {
            if (!(bool)((v2 >> 7) & 1) || (((char)v2 & -0x71) == -0x80)) {
                goto L1061b3a9;
            }
            return 1;
        }
L1061b3a9:
        if ((((char)v2 & -0x71) == -0x7e) && (((char)v1 & -0x71) == -0x7d)) {
            v0 = fn_1061cb25(p2);
        }
        return fn_1061b422(p1, v0, p3);
    }
    return 0x2000;
}
