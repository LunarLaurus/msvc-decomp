// 0x10405d42 OPEN flags=/O2 size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; char unk3; int unk4; int f8; int fc; int unk10; unsigned char f14_0 : 2; unsigned char f14_2 : 6; char unk15; short unk16; int unk18; int unk1c; int f20; };
extern int g_104c0abc;
extern S1 *g_104cd5cc;
int fn_104016d4(int, S1 *);
int fn_1042088a(int, int, S1 *);
int fn_104918e0(int, S1 *);

int fn_10405d42(void)
{
    S1 *v1;
    int v6;

    if ((v6 = g_104c0abc) == 0) {
        v1 = g_104cd5cc;
        while (v1 != 0) {
            if (!v1->f2_2) {
                if ((v6 = v1->f20) != 0) {
                    goto L10405d66;
                }
                v6 = fn_104918e0(0x5e, v1);
                goto L10405d7b;
            }
L10405d66:
            if (!v1->f14_0) {
                if (v6 = v1->f8) {
                    v6 = fn_1042088a(3, 0x66, v1);
                }
                goto L10405d6b;
            }
L10405d6b:
            if (v1->f2_2) {
                v6 = fn_104016d4(3, v1);
            }
L10405d7b:
            if (v1->fc != 0) {
                v1 = (S1 *)(v1->fc - 8);
                goto L10405d84;
            }
            v1 = 0;
L10405d84:
            ;
        }
        g_104cd5cc = 0;
    } else {
        g_104cd5cc = 0;
    }
    return v6;
}
