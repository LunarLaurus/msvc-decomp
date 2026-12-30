// 0x1044b501 OPEN flags=/O2 size=318
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; };
struct S2 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S5 *f24; int fn_1043235c(void); };
struct S4 { int f0; };
struct S5 { int unk0[16]; char unk40; unsigned char f41_0 : 4; unsigned char f41_4 : 1; unsigned char f41_5 : 3; char unk42; unsigned char f43_0 : 4; unsigned char f43_4 : 1; unsigned char f43_5 : 3; };
extern unsigned char g_104d1bc4;
extern S1 *g_104e0d70;
S3 *fn_1040dc8a(S2 *);
int fn_10411bf1(S2 *, int);
int fn_10416d0d(int, int);
int fn_1041b928(int, int, int, int, int);
int fn_10425763(int, S4 *);
int fn_1042c341(int);
int fn_1042e1cb(int);
int fn_1043d7e4(S2 *);
int fn_1044932c(S2 *);
int fn_1044b27b(S2 *);
int fn_1044b3ac(int);
int fn_1044bb74(void);
int fn_1044bca0(S2 *);
int fn_1044cbe0(int);

void fn_1044b501(void)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S3 *v3;
    int v4;
    int v5;
    S4 loc4;

    v5 = 0;
    while (g_104e0d70 != 0) {
        v1 = g_104e0d70;
        fn_1042c341((int)&g_104e0d70);
        if (((v2 = v1->f4)->f0_0 == 7) || (v2->f0_0 == 8)) {
            if (g_104d1bc4 & 0x20) {
                fn_1044bb74();
            }
            fn_1044b27b(v2);
            v5 = 1;
            goto L1044b59f;
        }
        if (!(v3 = fn_1040dc8a(v2))->f24->f41_4) {
            if (!v3->f2_2) {
                v3->fn_1043235c();
            }
            if (!v3->f24->f41_4 && !v3->f24->f43_4) {
                goto L1044b59b;
            }
            v4 = v2->f14;
            if (!(g_104d1bc4 & 0x20)) {
                fn_1044b27b(0);
            }
            fn_1043d7e4(v2);
            if (!fn_1044932c(v2)) {
                if (fn_10425763(v2->f14, &loc4) != 2) {
                    fn_1042e1cb(fn_1041b928(loc4.f0, v0 = fn_10416d0d(fn_10411bf1(v2, 0), 4), 3, 1, 0));
                    goto L1044b598;
                }
                fn_1042e1cb(fn_1044cbe0(fn_10411bf1(v2, 0)));
                goto L1044b598;
            }
            fn_1044bca0(v2);
L1044b598:
            v2->f14 = v4;
        }
L1044b59b:
        if (v5 != 0) {
            fn_1044b3ac(0);
            v5 = 0;
            goto L1044b59f;
        }
L1044b59f:
        ;
    }
}
