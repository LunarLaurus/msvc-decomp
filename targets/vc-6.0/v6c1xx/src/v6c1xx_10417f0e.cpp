// 0x10417f0e OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_10417f58(int, int, S1 *);
int fn_10488c94(int, int);
S1 *fn_10496abb(int, S1 *);
S1 *fn_10498f82(int, S1 *, int);

S1 *fn_10417f0e(int p1, S2 *p2, S1 *p3)
{
    int v0;

    if (!p2) {
        return 0;
    }
    if (!p3) {
        return p3;
    }
    if (p3->f0 == 0x98) {
        fn_10488c94(0x113, p3->f10);
        return 0;
    }
    if (p3->f0 == 0xe8) {
        goto L104961d3;
    }
    do {
        v0 = p2->f14;
        return (char)p1 == -0x22 ? fn_10496abb(v0, p3) : fn_10417f58(p1, v0, p3);
L104961d3:
        p3 = fn_10498f82(1, p3, 0);
    } while (p3 != 0);
    return p3;
}
