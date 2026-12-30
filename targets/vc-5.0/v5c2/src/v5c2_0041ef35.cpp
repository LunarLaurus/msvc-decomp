// 0x0041ef35 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int f0; unsigned short f4; short unk6; unsigned int f8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
extern int g_00497d88;

int fn_0041ef35(S2 *p1, int p2)
{
    S1 *v3;
    S1 *v1;

    if (p1->f8 >= p1->f4) {
        v1 = ((S1 * (*)(int, int))g_00497d88)(p1->f4 * 4 + 8, p2);
        v1->f0 = (v3 = p1->f1c)->f0;
        p1->f1c = v1;
        p1->f8 = 0;
        v3->f0 = v1;
    }
    ((int *)p1->f1c)[p1->f8 + 1] = p2;
    p1->f8++;
    return p1->f0++ + 1;
}
