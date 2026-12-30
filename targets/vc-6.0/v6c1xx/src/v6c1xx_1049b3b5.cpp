// 0x1049b3b5 OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; int f4; int f8; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; S1 *f14; S1 *f18; int fn_1049b32c(int); int fn_1049b3b5(int); };

int S4::fn_1049b3b5(int p1)
{
    S1 *v0;
    S1 *v2;
    S1 *v3;

    v0 = this->f14;
    for (v3 = (S1 *)((int)this + 0x14); v0 != 0; v0 = v2) {
        v2 = v0->f0;
        if (v0->f8 != p1) {
            v3 = v0;
            goto L1049b3fc;
        }
        v3->f0 = v2;
        v0->f0 = this->f18;
        this->f18 = v0;
        ((S2 *)(this->f10 + v0->f4 * 4))->f0--;
        ((S3 *)(this->fc + p1 * 4))->f0 = ((int *)this->fc)[p1] - 1;
        if (!((int *)this->fc)[p1]) {
            return this->fn_1049b32c(p1);
        }
L1049b3fc:
        ;
    }
    return this->fn_1049b32c(p1);
}
