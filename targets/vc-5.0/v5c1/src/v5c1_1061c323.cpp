// 0x1061c323 OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { char unk0; unsigned char f1_0 : 3; unsigned char f1_3 : 5; };
struct S3 { short unk0; unsigned char f2; };
int fn_1061c840(int, S1 *, S2 *);
int fn_1061d5dd(S1 *, S2 *);
int fn_1061d719(int, S2 *, S1 *);
int fn_1061de47(int, S1 *, S2 *);
int fn_1063f5e3(S1 *, S2 *);
int fn_1063f698(int);

int fn_1061c323(int p1, S1 *p2, S2 *p3)
{
    if (!p3) {
        return 0;
    }
    if (p2->f4 != 0) {
        if (p2->f4->f2 & 3) {
            return fn_1063f698(fn_1063f5e3(p2, p3));
        }
        goto L1061c33d;
    }
L1061c33d:
    if (p3->f1_0 == 3) {
        fn_1061d719(p1, p3, p2);
        return fn_1061de47(p1, p2, p3);
    }
    if ((char)p1 != 0x64) {
        if ((char)p1 == 1) {
            goto L1061c352;
        }
        fn_1061c840(p1, p2, p3);
    }
L1061c352:
    return fn_1061d5dd(p2, p3);
}
