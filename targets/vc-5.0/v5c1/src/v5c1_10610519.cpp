// 0x10610519 OPEN flags=/O2 size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; int f4; int fn_10609883(void); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; S3 *f10; };
struct S3 { unsigned char f0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; short unk1c; char unk1e; unsigned char f1f_0 : 1; unsigned char f1f_1 : 7; };
struct S4 { unsigned char f0; };
extern unsigned int g_10658fb0;
extern int g_1065f5dc;
S2 *fn_1060da20(int, S2 *, int, int);
int fn_1061b99b(S4 *, int);
S4 *fn_1061fd9d(S3 *);
int fn_106460be(int, S3 *);

S2 *fn_10610519(S3 *p1)
{
    S4 *v0;
    S1 *v2;
    S2 *v3;

    if (!p1) {
        return 0;
    }
    v3 = (v2 = (S1 *)(g_1065f5dc * 32 + (int)&g_10658fb0))->f0;
    v2->f0 = (S2 *)((int)v3 + 0x18);
    if ((unsigned int)v2->f0 > v2->f4) {
        v2->fn_10609883();
    }
    v3->f0 = 6;
    v3->f1 = 4;
    v3->f10 = p1;
    if (p1->f1 & 4) {
        fn_106460be(0x113, p1);
        return 0;
    }
    v3->f4 = p1->f10;
    if (p1->f1f_0) {
        if ((p1->f0 == 7) || (p1->f0 == 8)) {
            return v3;
        }
        if (fn_1061fd9d(p1)->f0 != 0xe) {
            return fn_1060da20(0x5d, v3, fn_1061b99b(v0 = fn_1061fd9d(p1), 0), v3->f4);
        }
    }
    return v3;
}
