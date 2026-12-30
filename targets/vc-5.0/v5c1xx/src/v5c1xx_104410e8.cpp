// 0x104410e8 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
extern unsigned char g_10439050[];
extern S1 *g_104cc440;
int fn_1042088a(int, short);

int fn_104410e8(int p1)
{
    switch (p1) {
    default:
        fn_1042088a(1, 0x56);
        return p1 = g_104cc440->f0->f4;
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
        return p1;
    }
    return p1;
}
