// 0x104260f7 OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; char f4; char unk5; short unk6; int unk8; S1 *fc; int f10; };
int fn_10449602(int, int, S1 *, int);

int fn_104260f7(int a, S1 *b, int c, int d)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;

    if (b->f0 != 0xd) {
        return a;
    }
    v0 = a;
    v1 = b;
    do {
        if (c == 2) {
            if ((v1->f4 & 1)) {
                v2 = fn_10449602(v0, v1->f10, v1, d);
            } else {
                v2 = v0;
            }
            v2 = v2;
        } else {
            v2 = v0;
        }
        v3 = v1->fc;
        v0 = v2;
        v1 = v3;
    } while (v1->f0 == 0xd);
    return v0;
}
