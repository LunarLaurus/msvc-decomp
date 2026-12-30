// 0x1070c6ac OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
extern int g_1079f1f0;
extern int g_1079f1f4;
int fn_10705a0f(S1 *);
S2 *fn_1070ae06(S2 *, int);
void fn_1070c711(void);

void fn_1070c6ac(S1 *p1, int p2, int p3)
{
    S2 *v0;
    S2 *v2;

    v0 = p1->f18;
    if (v0 != 0) {
        goto L1070c6fb;
    }
L1070c6bf:
    g_1079f1f0 = p3;
    g_1079f1f4 = p2;
    if (fn_10705a0f(p1)) {
        p1->f18 = fn_1070ae06(p1->f18, (int)fn_1070c711);
    }
    return;
L1070c6ed:
    for (v2 = v0->f18; v2->f4 != p2; v2 = v0) {
L1070c6f5:
        v0 = v0->f0;
        if (!v0) {
            goto L1070c6bf;
        }
L1070c6fb:
        if (v0->f4 == p3) {
            goto L1070c6ed;
        }
    }
    fn_1070c6ac((S1 *)v2, 0x145, p3);
    goto L1070c6f5;
}
