// 0x1061c9b1 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; char f2; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; char unk21; char f22; };
extern int g_1065da1c;
extern char g_106691b9;
extern char g_10669264;
S1 *fn_1061ca14(S1 *);
int fn_1064244b(int, S1 *);

S1 *fn_1061c9b1(S1 *p1)
{
    if (g_10669264 == 0) {
        if (!p1) {
            return 0;
        }
        if (p1->f2 & 1) {
            return p1;
        }
        if ((p1->f20 & 7) == 7) {
            fn_1064244b(0x47, p1);
            return 0;
        }
        if ((p1->f20 & 7) == 1) {
            if (g_106691b9 != 0) {
                fn_1064244b(0xcd, p1);
            }
            goto L1061ca08;
        }
        while (1) {
            if (p1->f22 & 8) {
                g_1065da1c |= 0x800;
                return fn_1061ca14(p1);
            }
            return fn_1061ca14(p1);
L1061ca08:
            p1->f20 = (p1->f20 & -8) ^ 2;
        }
    }
    return p1;
}
