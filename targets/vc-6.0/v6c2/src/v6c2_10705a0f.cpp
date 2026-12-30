// 0x10705a0f OPEN flags=/O2 /Gr /Ow size=3
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern unsigned char g_107061cc[];

int fn_10705a0f(S1 *p1)
{
    switch (p1->f4) {
    case 0x16d:
    case 0x16f:
    case 0x172:
    case 0x173:
    case 0x174:
    case 0x17e:
    case 0x17f:
        return 1;
    default:
        return 0;
    }
    return 1;
}
