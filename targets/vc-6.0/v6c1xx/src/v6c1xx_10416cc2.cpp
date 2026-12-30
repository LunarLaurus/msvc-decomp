// 0x10416cc2 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *fn_1040da9d(int, int, int, int); S2 *fn_10416cc2(int, S3 *, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
extern int g_104d15c0;
S4 *fn_104ac4f1(int, S3 *);

S2 *S1::fn_10416cc2(int p1, S3 *p2, int p3)
{
    S2 *v3;
    int v2;
    S4 *v1;

    if ((v3 = this->fn_1040da9d(p1, v2 = p2->f8, p3 | 1, 0)) != 0) {
        if (((int *)g_104d15c0)[v3->f14->f0->f8->f18 + 1] != (int)p2) {
            if (v1 = fn_104ac4f1(p1, p2)) {
                v3->f14 = v1;
                return v3;
            }
            return 0;
        }
    }
    return v3;
}
