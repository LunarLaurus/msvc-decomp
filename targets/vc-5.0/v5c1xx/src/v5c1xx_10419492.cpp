// 0x10419492 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { char unk0; unsigned char f1_0 : 7; unsigned char f1_7 : 1; short unk2; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; S4 *f4; };
struct S4 { unsigned char f0_0 : 2; unsigned char f0_2 : 6; };
int fn_10418f2a(int, int, S2 *);

void fn_10419492(int p1, S1 *p2, S2 *p3)
{
    if (p2) {
        if (!p3) {
            return;
        }
        if (p2->f1_7) {
            if (!p3->f4->f4 || !p3->f4->f4->f0_0) {
                goto L104194a8;
            }
            return;
        }
L104194a8:
        fn_10418f2a(p1, p2->f4, p3);
    }
}
