// 0x107408f9 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int f0; short f4; short unk6; int f8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
extern int g_107996d4;

int fn_107408f9(S2 *p1, int p2)
{
    S1 *v0;
    S1 *v1;
    int v2;

    if ((unsigned int)p1->f8 >= (unsigned short)p1->f4) {
        goto L10740925;
    }
    for (; ; v1->f0 = v0) {
        ((int *)p1->f1c)[p1->f8 + 1] = p2;
        v2 = p1->f0;
        p1->f8++;
        p1->f0 = v2 + 1;
        return v2 + 1;
L10740925:
        v0 = ((S1 * (*)(int, int))g_107996d4)((unsigned short)p1->f4 * 4 + 8, p2);
        v1 = p1->f1c;
        p1->f1c = v0;
        p1->f8 = 0;
        v0->f0 = v1->f0;
    }
}
