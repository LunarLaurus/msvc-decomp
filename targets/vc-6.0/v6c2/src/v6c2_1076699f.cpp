// 0x1076699f OPEN flags=/O2 /Gr /Ow size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[19]; S2 *f4c; };
struct S2 { S2 *f0; int f4; };
int fn_10762d93(int, int);

int fn_1076699f(int p1, S1 *p2)
{
    S2 *v0;

    if ((v0 = p2->f4c) == 0) {
        return 0;
    }
    while (1) {
        if (fn_10762d93(v0->f4, p1) != 0) {
            return 1;
        }
        if (!(v0 = v0->f0)) {
            return 0;
        }
    }
}
