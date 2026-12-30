// 0x10441130 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[142]; S2 *f238; S2 *fn_10441130(int); };
struct S2 { int f0; int unk4; int unk8; int unkc; S2 *f10; };

S2 *S1::fn_10441130(int p1)
{
    S2 *v0;

    if (this->f238) {
        for (v0 = this->f238; 1; v0 = v0->f10) {
            if (v0->f0 == p1) {
                return v0;
            }
            if (v0->f10 == 0) {
                break;
            }
        }
    }
    return v0 = 0;
}
