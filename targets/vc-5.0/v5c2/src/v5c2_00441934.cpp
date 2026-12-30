// 0x00441934 OPEN flags=/O2 /Gr /Ow size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
extern int g_0048fb40;
extern int g_0048fb44;
int fn_0040553c(S1 *);
S2 *fn_0040922a(S2 *, int);
void fn_00441999(void);

void fn_00441934(S1 *p1, int p2, int p3)
{
    S2 *v0;
    S2 *v2;

    for (v0 = p1->f18; v0 != 0; v0 = v0->f0) {
        if (v0->f4 == p3) {
            v2 = v0->f18;
            goto L0044194e;
        }
        v2 = v0;
L0044194e:
        if (v2->f4 == p2) {
            fn_00441934((S1 *)v2, 0x11c, p3);
            goto L00441953;
        }
L00441953:
        ;
    }
    g_0048fb44 = p3;
    g_0048fb40 = p2;
    if (fn_0040553c(p1)) {
        p1->f18 = fn_0040922a(p1->f18, (int)fn_00441999);
    }
}
