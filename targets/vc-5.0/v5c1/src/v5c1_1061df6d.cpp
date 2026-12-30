// 0x1061df6d OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; char unk1d; unsigned char f1e_0 : 3; unsigned char f1e_3 : 1; unsigned char f1e_4 : 4; };
extern int g_10654c88;
extern unsigned char g_1065508c;
extern int g_1065ede4;
S1 *fn_1061dfd0(S1 *);
int fn_106460be(int, S1 *);

S1 *fn_1061df6d(S1 *p1)
{
    if (g_10654c88 == 0) {
        if (p1) {
            if (p1->f2 & 1) {
                return p1;
            }
            if ((7 & p1->f1c) == 7) {
                fn_106460be(0x47, p1);
                return 0;
            }
            if ((p1->f1c & 7) == 1) {
                if (g_1065508c != 0) {
                    fn_106460be(0xcd, p1);
                    goto L1061dfc4;
                }
L1061dfc4:
                p1->f1c = (p1->f1c & 0xf8) ^ 2;
            }
            if (p1->f1e_3) {
                g_1065ede4 |= 0x800;
            }
            return fn_1061dfd0(p1);
        }
        return 0;
    }
    return p1;
}
