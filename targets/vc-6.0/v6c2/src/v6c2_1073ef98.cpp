// 0x1073ef98 OPEN flags=/O2 /Gr /Ow size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int f4; int unk8; int fc; int unk10; S2 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; unsigned char f4; };
extern int g_107ac384;
extern int g_107ac388;
int fn_1073f3d4(S2 *);

void fn_1073ef98(S1 *p1, int p2)
{
    S2 *v2;

    if (p1) {
        do {
            if (p1->f4 == 0x14a) {
                goto L1073efc0;
            }
            if (p1->f4 == 0x14e) {
                goto L1073eff3;
            }
L1073efb6:
            p1 = p1->f0;
        } while (p1 != 0);
        return;
    }
    return;
L1073efc0:
    for (v2 = p1->f14; ; v2 = p1->f20) {
        if (!(g_107ac384 && (v2->f4 == 5)) && (!g_107ac388 || (v2->f4 == 5))) {
            break;
        }
        p1->fc = fn_1073f3d4(v2) + p2;
        goto L1073efb6;
L1073eff3:
        ;
    }
    p1->fc = 0;
    goto L1073efb6;
}
