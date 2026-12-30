// 0x1073d9d2 OPEN flags=/O2 /Gr /Ow size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int unk4; unsigned char f8; unsigned char f9; };
int fn_107023ea(S1 *, S1 *);
int fn_10703ea3(void);
S1 *fn_10703ece(int);

S1 *fn_1073d9d2(S1 *p1)
{
    S1 *v2 = p1->f9 & 1 ? p1->f0 : p1;

    if (v2->f8 != 0x19) {
L1073d9ee:
        if (v2->f8 != 0x1a) {
            fn_107023ea(p1, v2 = fn_10703ece(fn_10703ea3()));
        }
        return v2;
    }
    while (1) {
        if ((v2 = v2->f0)->f8 != 0x19) {
            goto L1073d9ee;
        }
    }
}
