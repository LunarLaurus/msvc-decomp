// 0x1041da40 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S2 *f4; S2 *f8; S2 *fc; S1 *fn_1041da40(S2 *); };
struct S2 { int unk0; int unk4; S2 *f8; };
extern int g_104c92f4;

S1 *S1::fn_1041da40(S2 *p1)
{
    char v0;

    this->f4 = 0;
    this->f8 = 0;
    this->fc = p1;
    this->f0 = (int)&g_104c92f4;
    if (p1 != 0) {
        if (((v0 = *(char *)((char *)p1 - 8)) != 7) && (v0 != 8)) {
            if (v0 != 6) {
                if (v0 == 0x18) {
                    goto L1041da6b;
                }
                p1 = p1->f8;
            }
            goto L1041da6b;
        }
L1041da6b:
        this->f4 = p1;
    }
    return this;
}
