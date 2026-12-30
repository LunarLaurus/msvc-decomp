// 0x107590fa OPEN flags=/O2 /Gr /Ow size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; short f4; short unk6; int unk8; unsigned int fc; int f10; S2 *f14; S2 *f18; };
struct S2 { S2 *f0; };

int fn_107590fa(S1 *p1)
{
    if (p1->fc) {
        for (; ; p1->f14 = p1->f18) {
            if (p1->fc >= p1->f0) {
                p1->fc = 0;
                return 0;
            }
            p1->fc++;
            if (p1->f10 >= (unsigned int)(unsigned short)p1->f4) {
                p1->f10 = 0;
                p1->f14 = p1->f14->f0;
                goto L10759119;
            }
L10759119:
            return ((int *)p1->f14)[p1->f10++ + 1];
L1075912a:
            p1->f10 = 0;
        }
        return 0;
    }
    goto L1075912a;
}
