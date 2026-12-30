// 0x1060b2a6 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[134]; S2 *f218; S2 *fn_1060b2a6(int); };
struct S2 { int f0; int unk4; int unk8; int unkc; S2 *f10; };

S2 *S1::fn_1060b2a6(int p1)
{
    S2 *v1;

    if (this->f218) {
        v1 = this->f218;
        while (1) {
            if (v1->f0 == p1) {
                return v1;
            }
            if ((v1 = v1->f10) == 0) {
                break;
            }
        }
    }
    return 0;
}
