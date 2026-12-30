// 0x10448217 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char unk22; char f23; };
int fn_1044b8ac(S1 *, int);

char fn_10448217(S1 *p1, int p2)
{
    char v4;

    if (p2 != 0) {
        if ((p1->f23 & 1) && !(p1->f23 & 2)) {
            return p1->f23;
        }
        fn_1044b8ac(p1, p2);
        v4 = p1->f23 | 2;
        p1->f23 = v4;
        return v4;
    }
    if (p1->f23 & 2) {
        p1->f23 &= -2;
    }
    return (int)p1;
}
