// 0x1041c02c OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; char f4; char unk5; short unk6; int unk8; S1 *fc; int f10; };
int fn_1043f9b4(int, int, S1 *, int);

int fn_1041c02c(int a, S1 *b, int c, int d)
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
            if (!(v1->f4 & 1)) {
                v2 = v0;
            } else {
                v2 = fn_1043f9b4(v0, v1->f10, v1, d);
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
