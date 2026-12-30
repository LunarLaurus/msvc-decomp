// 0x004560ea OPEN flags=/O2 /Gr /Ow size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; };
int fn_004015d6(int);
int fn_0042649e(int, int);

int fn_004560ea(int p1, S1 *p2, int p3)
{
    int v0;

    switch (p2->f8) {
    case 6:
        return fn_004015d6(p2->f24);
    case 2:
        return fn_0042649e(p2->f4, p2->f14);
    default:
        return v0;
    }
    return fn_004015d6(p2->f24);
}
