// 0x0046097b OPEN flags=/O2 /Gr /Ow size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0[13]; unsigned int f34_0 : 20; unsigned int f34_20 : 2; unsigned int f34_22 : 10; };
extern int g_0048fb60;

unsigned int fn_0046097b(S1 *p1, S2 *p2)
{
    return g_0048fb60 ? (p1->f20 != 4) && ((p1->f4 != 7) && (p1->f4 != 8)) && (!p2->f34_20 || (p1->f4 == 5)) ? 2 : 1 : p1->f4 == 3 ? 3 : (p1->f4 == 4) || (p1->f4 == 5) || (p1->f4 == 6) ? 3 : 6;
}
