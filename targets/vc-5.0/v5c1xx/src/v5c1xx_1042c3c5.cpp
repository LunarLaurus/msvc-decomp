// 0x1042c3c5 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; };
struct S2 { char unk0; unsigned char f1; short unk2; S3 *f4; short f8; };
struct S3 { unsigned char f0_0 : 6; unsigned char f0_6 : 1; unsigned char f0_7 : 1; };
extern int g_104c06d8;
extern int g_104cc50c;
extern int g_104cc5b4;
int fn_1040137b(S2 *);
S2 *fn_104014d0(S2 *);
S1 *fn_10403fc2(int);
int fn_104918e0(int);
int fn_104918e0(int, int);

S1 *fn_1042c3c5(S2 *p1)
{
    S1 *v2;
    int v1;

    if (p1->f4 != 0) {
        p1 = p1->f4->f0_6 ? fn_104014d0(p1) : p1;
    }
    if (!(v1 = fn_1040137b(p1))) {
        if (g_104c06d8) {
            return 0;
        }
        if (p1->f1 & 4) {
            if (p1->f4 != 0) {
                goto L104697ac;
            }
            fn_104918e0(0x1b, ((int *)g_104cc5b4)[p1->f8 + 1]);
        } else {
L104697ac:
            fn_104918e0(0x46);
        }
    }
    (v2 = fn_10403fc2(v1))->f4 = g_104cc50c;
    v2->f0 = 0x65;
    return v2;
}
