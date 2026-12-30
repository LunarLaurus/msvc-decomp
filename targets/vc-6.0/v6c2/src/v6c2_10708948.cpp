// 0x10708948 OPEN flags=/O2 /Gr /Ow size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern unsigned char g_1070a0c0[];

int fn_10708948(S1 *p1)
{
    switch (p1->f4) {
    case 0x15a:
    case 0x15b:
    case 0x15c:
    case 0x15d:
    case 0x15e:
    case 0x15f:
    case 0x160:
    case 0x161:
    case 0x162:
    case 0x163:
    case 0x164:
    case 0x16c:
    case 0x186:
    case 0x18d:
    case 0x1ac:
        return 1;
    default:
        return 0;
    }
    return 1;
}
