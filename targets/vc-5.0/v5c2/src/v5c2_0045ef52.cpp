// 0x0045ef52 OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1 { S1 *f0; int unk4; char f8; };
int fn_0045ef52(S1 *a)
{
    while (a) {
        if (a->f8 == 7 || a->f8 == 8) {
            return 1;
        }
        a = a->f0;
    }
    return 0;
}
