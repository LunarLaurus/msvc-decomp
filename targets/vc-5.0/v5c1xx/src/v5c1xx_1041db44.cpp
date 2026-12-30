// 0x1041db44 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; unsigned int f8; S2 *fc; S2 *fn_1041db44(S2 *); };
struct S2 { int unk0; int unk4; S2 *f8; };

S2 *S1::fn_1041db44(S2 *p1)
{
    char v0;

    this->f8 = 0;
    this->fc = p1;
    if ((v0 = *(char *)((char *)p1 - 8)) != 7) {
        if (v0 != 8) {
            if (v0 == 6) {
                this->f4 = p1;
                return p1;
            }
            if (v0 != 0x18) {
                this->f4 = p1 = p1->f8;
                return p1;
            }
        }
    }
    this->f4 = p1;
    return p1;
}
