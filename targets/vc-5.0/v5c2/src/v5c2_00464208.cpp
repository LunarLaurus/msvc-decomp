// 0x00464208 OPEN flags=/O2 /Gr /Ow size=18
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern int g_0049a25c[];
extern int g_0049a260;
extern unsigned int g_0049a2b4;

int fn_00464208(void)
{
    int v2;
    int v1;

    if ((v2 = g_0049a2b4) != 0) {
        while (1) {
            if (((S1 *)*(int *)((char *)(v2 * 4 + (int)&g_0049a260) - 4))->f4) {
                if (v1 = --v2 == 0) {
                    break;
                }
            } else {
                return g_0049a25c[v2];
            }
        }
    }
    return 0;
}
