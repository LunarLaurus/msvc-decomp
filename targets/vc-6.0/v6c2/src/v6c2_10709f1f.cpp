// 0x10709f1f OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern unsigned char g_1070a210[];

int fn_10709f1f(S1 *p1)
{
    switch (p1->f4) {
    case 0x16d:
    case 0x16e:
    case 0x16f:
    case 0x171:
    case 0x172:
    case 0x173:
    case 0x174:
    case 0x175:
    case 0x176:
    case 0x177:
    case 0x178:
    case 0x17d:
    case 0x17e:
    case 0x17f:
    case 0x180:
    case 0x181:
    case 0x182:
    case 0x183:
        return 1;
    default:
        return 0;
    }
    return 1;
}
