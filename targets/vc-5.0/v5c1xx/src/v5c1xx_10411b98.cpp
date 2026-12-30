// 0x10411b98 OPEN flags=/O2 size=97
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { S3 *f0; };
struct S3 { unsigned char f0; char unk1; unsigned char f2_0 : 4; unsigned char f2_4 : 1; unsigned char f2_5 : 1; unsigned char f2_6 : 2; char unk3; int unk4; int unk8; int unkc; S6 *f10; };
struct S4 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 1; unsigned char f1_3 : 5; short unk2; short unk4; short f6; };
struct S5 { S2 *fn_1040cc67(int, int); };
struct S6 { S7 *f0; };
struct S7 { int unk0; int unk4; S8 *f8; };
struct S8 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; short f14; };
extern S4 *g_104c0824;
extern S5 *g_104cc528;
extern int g_104cc5b4;
extern int g_104cc6f0;
int fn_10411bf9(S3 *);
S3 *fn_1044507e(int, S3 *);
S3 *fn_1048b18f(int);
S3 *fn_1048ce14(S3 *);
int fn_104918e0(int, S3 *);
int fn_104afc64(void);

int fn_10411b98(int p1)
{
    S2 *v0;
    S3 *v3;

    if (!(v3 = (v0 = g_104cc528->fn_1040cc67(p1, 0x133)) ? v0->f0 : 0)) {
        if (p1 == g_104cc6f0) {
            return fn_104afc64();
        }
        if ((v3 = fn_1048b18f(p1)) == 0) {
            v3 = fn_1044507e(p1, 0);
        }
    }
    if (v3->f2_5) {
        if (!v3->f2_4 && (!g_104c0824 || (!g_104c0824->f1_2 || (((S1 *)((int *)g_104cc5b4)[g_104c0824->f6 + 1])->f8 != p1)))) {
            goto L10411bcc;
        }
        v3 = fn_1048ce14(v3);
    }
L10411bcc:
    if (v3->f0 == 0x12) {
        if (v3->f10->f0->f8->f0 != 0xf) {
            goto L10411bd1;
        }
        v3->f10->f0->f8 = (S8 *)((int *)g_104cc5b4)[v3->f10->f0->f8->f14 + 1];
    }
L10411bd1:
    if (v3->f0 == 0x17) {
        fn_104918e0(0x372, v3);
        return 0;
    }
    return fn_10411bf9(v3);
}
