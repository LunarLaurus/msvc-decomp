// 0x1061ceac OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char unk22; char f23; };
int fn_1061ceea(S1 *, int);

char fn_1061ceac(S1 *p1, int p2)
{
    char v2;

    if (p2) {
        if (p1->f23 & 1) {
            goto L1063863b;
        }
        do {
            fn_1061ceea(p1, p2);
            v2 = p1->f23 | 2;
            p1->f23 |= 2;
            return v2;
L1063863b:
            ;
        } while (p1->f23 & 2);
        return p1->f23;
    }
    if (p1->f23 & 2) {
        p1->f23 &= -2;
    }
    return (int)p1;
}
