// 0x1074d1c9 OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern unsigned char g_1074d200[];

int fn_1074d1c9(S1 *p1)
{
    switch (p1->f4) {
    case 0x15f:
    case 0x175:
    case 0x176:
    case 0x177:
    case 0x17d:
    case 0x180:
    case 0x181:
    case 0x182:
    case 0x183:
        return 1;
    default:
        return 0;
    }
    return 0;
}
