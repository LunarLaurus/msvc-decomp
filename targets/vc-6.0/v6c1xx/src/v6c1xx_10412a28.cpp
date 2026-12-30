// 0x10412a28 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; };
int fn_10488c94(int, int, S1 *);

char fn_10412a28(int p1, S1 *p2)
{
    if ((p2->f0 & 0x8f) != 0x8a) {
        if ((p2->f0 & 0x8f) == 0x8e) {
            goto L10480ed6;
        }
        return 0;
    }
L10480ed6:
    fn_10488c94(0xab, p1 & 0xff, p2);
    return 1;
}
