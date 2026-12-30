// 0x1041218a OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char fn_1041218a(void); };
struct S2 { int unk0[250]; int f3e8; };
extern unsigned char g_10412868[];
extern S2 *g_104d1b60;

char S1::fn_1041218a(void)
{
    if (g_104d1b60->f3e8 < 2) {
        return 0;
    }
    switch (this->f0) {
    case 0x34:
    case 0x3a:
    case 0x47:
    case 0x4b:
    case 0x52:
    case 0x60:
    case 0x74:
    case 0x7d:
        return 1;
    default:
        return 0;
    }
    return 1;
}
