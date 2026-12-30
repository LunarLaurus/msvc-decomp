// 0x106117f3 OPEN flags=/O2 size=114
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char unk0; unsigned char f1_0 : 1; unsigned char f1_1 : 7; short unk2; int unk4; int f8; unsigned int fc; int unk10; unsigned char f14_0 : 2; unsigned char f14_2 : 6; char unk15; short unk16; int unk18; int unk1c; int f20; };
extern int g_10655068;
extern S1 *g_1065f3dc;
int fn_1060104f(int, S1 *);
int fn_1060865b(int, int, S1 *);
int fn_106460be(int, S1 *);

void fn_106117f3(void)
{
    S1 *v2;

    if (g_10655068 != 0) {
        g_1065f3dc = 0;
        return;
    }
    if (g_1065f3dc) {
        v2 = g_1065f3dc;
        goto L10611831;
        while (1) {
            v2 = 0;
L1061182d:
            if (!v2) {
                goto L10611858;
            }
L10611831:
            if (!v2->f1_0) {
                if (v2->f20 != 0) {
                    goto L10611837;
                }
                fn_106460be(0x5e, v2);
                goto L10611849;
            }
L10611837:
            if (!v2->f14_0) {
                if (v2->f8) {
                    fn_1060865b(3, 0x66, v2);
                }
                goto L1061183c;
            }
L1061183c:
            if (v2->f1_0) {
                fn_1060104f(3, v2);
L10611849:
                ;
            }
            if (v2->fc) {
                v2 = (S1 *)(v2->fc - 8);
                goto L1061182d;
            }
        }
L10611858:
        ;
    }
    g_1065f3dc = 0;
}
