// 0x1049a39f OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; int fc; };
extern int g_104cc45c;

void fn_1049a39f(S1 *p1, int p2)
{
    for (; p1 != 0; p1 = p1->fc ? (S1 *)(p1->fc - 8) : 0) {
        if ((p1->f8 != g_104cc45c) && (p2 == p1->f8)) {
            return;
        }
    }
}
