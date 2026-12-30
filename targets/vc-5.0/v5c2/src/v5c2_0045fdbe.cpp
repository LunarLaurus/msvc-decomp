// 0x0045fdbe OPEN flags=/O2 /Gr /Ow size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0[13]; unsigned int f34_0 : 20; unsigned int f34_20 : 2; unsigned int f34_22 : 10; };
extern int g_0048fb60;

int fn_0045fdbe(S1 *p1, S2 *p2)
{
    int v2;

    if (g_0048fb60) {
        if (!((p1->f20 == 4) || (p1->f4 == 7) || (p1->f4 == 8))) {
            if (!p2->f34_20) {
                return 4;
            }
            if (p1->f4 == 5) {
                return v2 = 4;
            }
        }
        return 2;
    }
    if (p1->f4 != 3) {
        if (p1->f4 == 4) {
            return 3;
        }
        if (p1->f4 == 5) {
            return 3;
        }
        if (p1->f4 != 6) {
            return 6;
        }
    }
    return 3;
}
