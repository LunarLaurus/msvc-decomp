// 0x1061b1b3 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; unsigned int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S1 *fn_1061b1e7(int, int, S1 *);
unsigned char fn_1064244b(int, int);

S1 *fn_1061b1b3(int p1, S2 *p2, S1 *p3)
{
    int v0;

    if (!p2) {
        return 0;
    }
    if (!p3) {
        return p3;
    }
    if (p3->f0 == -0x68) {
        fn_1064244b(0x113, p3->f10);
        return 0;
    }
    v0 = p2->f14;
    return fn_1061b1e7(p1, v0, p3);
}
