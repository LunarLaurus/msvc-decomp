// 0x1075dd22 OPEN flags=/O2 /Gr /Ow size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0[13]; unsigned int f34_0 : 21; unsigned int f34_21 : 2; unsigned int f34_23 : 9; };
extern int g_107ac0b0;

int fn_1075dd22(S1 *p1, S2 *p2)
{
    if (g_107ac0b0) {
        if ((p1->f20 == 4) || ((p1->f4 == 7) || (p1->f4 == 8))) {
            return 2;
        }
        return !p2->f34_21 || (p1->f4 == 5) ? 4 : 2;
    }
    if (p1->f4 != 3) {
        if ((p1->f4 == 4) || (p1->f4 == 5)) {
            return 3;
        }
        if (p1->f4 != 6) {
            return 6;
        }
    }
    return 3;
}
