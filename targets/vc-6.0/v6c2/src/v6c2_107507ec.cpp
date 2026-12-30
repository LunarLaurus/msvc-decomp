// 0x107507ec OPEN flags=/O2 /Gr /Ow size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4[9]; int f28; };
extern int g_1079a1cc;

int fn_107507ec(int p1)
{
    S1 *v5;

    for (v5 = (S1 *)((int *)g_1079a1cc)[(p1 & 0x3ff) + 1]; !v5; v5 = v5->f0) {
        return 0;
L10750804:
        ;
    }
    if (v5->f28 != p1) {
        goto L10750804;
    }
    return 1;
}
