// 0x104101c8 OPEN flags=/O2 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int f4; };
short fn_10406784(int);
int fn_10421db9(int, int, int);
int fn_104918e0(int, int, int);

unsigned int fn_104101c8(int p1, int p2, S1 *p3, S2 *p4)
{
    int v2;
    int v1;
    int v0;

    v0 = p3 == 0 ? 0 : fn_10406784(p3->f4) & 0x80;
    v1 = !p4 ? 0 : fn_10406784(p4->f4) & 0x80;
    if (v0 == 0) {
        if (v1 != 0) {
            goto L1041021c;
        }
        return 1;
    }
L1041021c:
    if (!fn_10421db9(p1, p2, v0)) {
        if (v0 != 0) {
            v2 = p3->f4;
L10459af9:
            fn_104918e0(0x58, p1 & 0xff, v2);
            return 0;
        }
        v2 = p4->f4;
        goto L10459af9;
    }
    return 1;
}
