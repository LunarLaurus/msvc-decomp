// 0x1061df47 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; short unk2; S1 *f4; };

int fn_1061df47(S1 *p1)
{
    unsigned short v1;
    S1 *v3;

    if ((bool)(((v1 = p1->f0) >> 7) & 1)) {
        for (; ; p1 = v3) {
            v3 = p1->f4;
            if (((char)v1 & -0x7d) == -0x7f) {
                if ((bool)((*(unsigned short *)&v3->f0 >> 7) & 1)) {
                    goto L1061df61;
                }
                return 0;
            }
L1061df61:
            if (!(bool)(((v1 = *(short *)v3) >> 7) & 1)) {
                break;
            }
        }
        return (bool)((v1 >> 6) & 1);
    }
    return 0;
}
