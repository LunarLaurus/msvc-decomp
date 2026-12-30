// 0x0040db1c OPEN flags=/O2 /Gr /Ow size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[13]; unsigned int f34_0 : 1; unsigned int f34_1 : 2; unsigned int f34_3 : 1; unsigned int f34_4 : 28; };
extern int g_0048fb60;
extern int g_00495f18;
extern int g_00495f20;

unsigned int fn_0040db1c(S1 *p1, int p2)
{
    if (p2 != 0) {
        return g_0048fb60 && p1->f34_3 ? !((g_00495f18 == 4) || (g_00495f18 == 6) || ((g_00495f20 != 0) || p1->f34_0)) : 0;
    }
    return 1;
}
