// 0x10768cc4 OPEN flags=/O2 /Gr /Ow size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4[26]; short f6c; };

int fn_10768cc4(S1 *p1)
{
    if (p1) {
        for (; 1; p1 = p1->f0) {
            if (p1->f6c >= 0) {
                goto L10768cde;
            }
            if (p1->f0 == 0) {
                break;
            }
        }
        return 0;
L10768cde:
        if (p1) {
            return p1->f6c;
        }
    }
    return 0;
}
