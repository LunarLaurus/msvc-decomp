// 0x104a1faf OPEN flags=/O2 size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { S3 *f0; int f4; int f8; };
struct S4 { int fn_1041d738(void); };
struct S5 { int unk0; int unk4; int f8; int fc; int f10; S3 *f14; S3 *f18; void fn_104a1faf(int, int); };
extern S3 *g_104c65a0;
extern int g_104c65a4;

void S5::fn_104a1faf(int p1, int p2)
{
    S3 *v5;
    S3 *v2;
    S3 *v4;

    if (((int *)this->f8)[p1] != 0) {
        return;
    }
    if (!(!((int *)this->fc)[p2] || (!((int *)this->f10)[p1] || !this->f14))) {
        for (v2 = this->f14; ; v2 = v2->f0) {
            if ((v2->f4 == p1) && (v2->f8 == p2)) {
                return;
            }
            if (v2->f0 == 0) {
                break;
            }
        }
    }
    ((S1 *)(p2 * 4 + this->fc))->f0 = ((int *)this->fc)[p2] + 1;
    ((S2 *)(this->f10 + p1 * 4))->f0 = 1 + ((int *)this->f10)[p1];
    if (!(v5 = this->f18)) {
        goto L104a2023;
    }
    for (this->f18 = v5->f0; 1; v5 = v4) {
        v5->f0 = this->f14;
        v5->f4 = p1;
        v5->f8 = p2;
        this->f14 = v5;
        return;
L104a2023:
        v4 = g_104c65a0;
        g_104c65a0 = (S3 *)((int)g_104c65a0 + 0xc);
        if ((unsigned int)(S3 *)((int)v4 + 0xc) > g_104c65a4) {
            ((S4 *)&g_104c65a0)->fn_1041d738();
        }
    }
}
