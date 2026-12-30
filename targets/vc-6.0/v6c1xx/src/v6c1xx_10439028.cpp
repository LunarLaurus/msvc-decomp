// 0x10439028 OPEN flags=/O2 size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
extern unsigned char g_10439050[];
extern S1 *g_104d1440;
int fn_1040e7e1(int, short);

int fn_10439028(int p1)
{
    switch (p1) {
    default:
        fn_1040e7e1(1, 0x56);
        return p1 = g_104d1440->f0->f4;
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
        return p1;
    }
    return p1;
}
