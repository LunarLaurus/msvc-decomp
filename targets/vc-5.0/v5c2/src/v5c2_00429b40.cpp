// 0x00429b40 OPEN flags=/O2 /Gr /Ow size=153
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; unsigned char f8; };
extern int g_0048fb60;
int fn_00402585(int, S1 *);
int fn_00410221(S4 *);
int fn_004133e9(S4 *);
int fn_00429bd9(int, S1 *);
int fn_004414dc(S3 *, int);
S1 *fn_0044fcc0(int, int, int);

int fn_00429b40(int p1, S1 *p2)
{
    int v2;
    S3 *v3;
    S1 *v8;
    int v7;

    v3 = p2->f14->f14;
    if ((v2 = p2->fa_0) == 2) {
        if (v3->f18->f8 > 0) {
            if (v3->f18->f8 <= 2) {
                if (fn_004133e9(v3->f18)) {
                    fn_004414dc(v3, 4);
                    v2 = 4;
                }
                goto L00429b5d;
            }
            if ((v3->f18->f8 != 7) || !g_0048fb60) {
                goto L00429b5d;
            }
            fn_004414dc(v3, 4);
            v2 = 4;
        }
        goto L00429b5d;
    }
L00429b5d:
    v7 = fn_00429bd9(p1, p2);
    v3->f4 = fn_00410221(v3->f18);
    if (v2 == 8) {
        fn_00402585(p1, v8 = fn_0044fcc0(p1, v7, 0));
        fn_00429bd9(p1, v8);
    }
    return v7;
}
