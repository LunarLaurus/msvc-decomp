// 0x1061f689 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; int f4; };
int fn_1061a4af(int, int);
S1 *fn_1061c582(int, int, S1 *);

S1 *fn_1061f689(int p1, S1 *p2)
{
    int v1;

    if (!p2) {
        return p2;
    }
    if (!p2->f4) {
        return 0;
    }
    if (p2->f4->f4 == 0) {
        if ((v1 = fn_1061a4af(p1, (int)&p2)) != 0) {
            return fn_1061c582(0x64, v1, p2);
        }
    }
    return p2;
}
