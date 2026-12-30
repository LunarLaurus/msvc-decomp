// 0x10439e62 OPEN flags=/O2 size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10439e62(void); };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { unsigned int f0; };

int S1::fn_10439e62(void)
{
    int v1;

    if ((*(char *)((char *)this->f8 - 8) & 0x1f) == 0x1a) {
        goto L104b462f;
    }
    for (v1 = (int)this->f8 - 8;;) {
        return v1;
L104b462f:
        v1 = this->f8->fc->f0;
    }
}
