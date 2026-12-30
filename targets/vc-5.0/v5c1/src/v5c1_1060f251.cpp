// 0x1060f251 OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S1 *f4; };
struct S2 { int unk0; S1 *f4; S1 *fn_1060f251(int); };

S1 *S2::fn_1060f251(int p1)
{
    S1 *v0 = this->f4;

    if (v0) {
        while (v0->f0 != p1) {
L1060f26a:
            if ((v0 = v0->f4) == 0) {
                return 0;
            }
        }
        if (*(char *)((char *)v0 - 8) != 4) {
            goto L1060f26a;
        }
        return (S1 *)((int)v0 - 8);
    }
    return 0;
}
