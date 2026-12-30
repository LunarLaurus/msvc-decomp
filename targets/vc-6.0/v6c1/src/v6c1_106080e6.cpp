// 0x106080e6 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_106080e6(int); };
struct S2 { int f0; S2 *f4; };

int S1::fn_106080e6(int p1)
{
    S2 *v0;

    for (v0 = this->f4; v0 != 0; v0 = v0->f4) {
        if (v0->f0 == p1) {
            if ((*(char *)((char *)v0 - 8) & 0x1f) == 4) {
                goto L106080f9;
            }
            return (int)v0 - 8;
        }
L106080f9:
        ;
    }
    return 0;
}
