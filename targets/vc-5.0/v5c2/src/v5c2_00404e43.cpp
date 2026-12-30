// 0x00404e43 OPEN flags=/O2 /Gr /Ow size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 5; unsigned char f10_5 : 1; unsigned char f10_6 : 2; char unk11; short unk12; S3 *f14; int unk18; int unk1c; int unk20; S4 *f24; S4 *f28; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_0040254b(S1 *);
int fn_00404bfb(int);
int fn_00404d2c(int, S2 *);
int fn_00404ede(S1 *);

int fn_00404e43(S1 *p1)
{
    int v8;
    S2 *v9 = p1->f18;

    for (; v9 != 0; v9 = v9->f0) {
        if (!v9->f10_5) {
            if ((1 << v9->f8) & 6) {
                if (v8 = v9->f14->f14) {
                    if (fn_00404d2c(v8, v9) != 0) {
                        fn_00404bfb(v8);
                    } else {
                        fn_00404e43((S1 *)v8);
                    }
                    goto L00404e69;
                }
                goto L00404e65;
            }
L00404e65:
            if ((1 << v9->f8) & 0x60) {
                if (!((v9->f24 && (!((1 << v9->f24->f8) & 6) || !v9->f24->f14->f14)) || ((v9->f28 != 0) && (!((1 << v9->f28->f8) & 6) || !v9->f28->f14->f14)) || (v9->f24 == v9->f28))) {
                    fn_00404bfb(v9->f24->f14->f14);
                }
                goto L00404e69;
            }
        }
L00404e69:
        ;
    }
    fn_0040254b(p1);
    return fn_00404ede(p1);
}
