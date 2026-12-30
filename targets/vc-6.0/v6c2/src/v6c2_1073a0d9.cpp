// 0x1073a0d9 OPEN flags=/O2 /Gr /Ow size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[13]; unsigned int f34_0 : 1; unsigned int f34_1 : 2; unsigned int f34_3 : 1; unsigned int f34_4 : 28; };
extern int g_107ac0ac;
extern int g_107ac0b0;
extern unsigned int g_107ac114;

int fn_1073a0d9(S1 *p1, int p2)
{
    if (p2 != 0) {
        if (g_107ac0b0) {
            if (!p1->f34_3 || (g_107ac0ac == 4)) {
                return 0;
            }
            if (g_107ac0ac != 6) {
                if (g_107ac114 != 0) {
                    return 0;
                }
                if (!p1->f34_0) {
                    return 1;
                }
            } else {
                return 0;
            }
        }
        return 0;
    }
    return 1;
}
