// 0x1074b60c OPEN flags=/O2 /Gr /Ow size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
int fn_10705a0f(S1 *);
S2 *fn_1070ae06(S2 *, int);
void fn_1074b669(void);

void fn_1074b60c(S1 *p1, int p2, int p3)
{
    S2 *v2;
    S2 *v3;

    if (p1->f18) {
        v3 = p1->f18;
        goto L1074b62f;
L1074b624:
        if (v2->f4 == p2) {
            goto L1074b638;
        }
        for (; ; fn_1074b60c((S1 *)v2, 0x145, p3)) {
            v3 = v3->f0;
            if (!v3) {
                goto L1074b645;
            }
L1074b62f:
            if (v3->f4 == p3) {
                v2 = v3->f18;
                goto L1074b624;
            }
            v2 = v3;
            goto L1074b624;
L1074b638:
            ;
        }
L1074b645:
        ;
    }
    if (fn_10705a0f(p1) == 0) {
        return;
    }
    p1->f18 = fn_1070ae06(p1->f18, (int)fn_1074b669);
}
