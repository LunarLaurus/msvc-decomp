// 0x10760295 OPEN flags=/O2 /Gr /Ow size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4; int unk8; unsigned int fc; };
extern unsigned int g_107a9444;
S1 *fn_1076a8ea(int, int);

S1 *fn_10760295(S1 *p1, int p2)
{
    if (p2 == -1) {
        p1 = 0;
        return p1;
    }
    if (p1) {
        for (; 1; p1 = p1->f0) {
            if (p1->fc == p2) {
                return p1;
            }
            if (p1->f0 == 0) {
                break;
            }
        }
    }
    return fn_1076a8ea((int)&g_107a9444, 0x53e);
}
