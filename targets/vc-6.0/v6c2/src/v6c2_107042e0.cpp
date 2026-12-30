// 0x107042e0 OPEN flags=/O2 /Gr /Ow size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0[12]; char f30; char unk31; short unk32; int unk34; int unk38; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 7; };
extern unsigned char g_107043e4[];
extern int g_107ac34c;

int fn_107042e0(S1 *p1)
{
    if (p1->f18->f3e_0) {
        return 1;
    }
    switch (p1->f18->f30) {
    case 5:
    case 6:
    case 7:
    case 0xc:
        return g_107ac34c;
    case 0:
        return 1;
    default:
        return 0;
    }
    return 0;
}
