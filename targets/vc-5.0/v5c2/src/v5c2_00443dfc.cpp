// 0x00443dfc OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; char f30; };
int fn_0040181e(int, int);

int fn_00443dfc(S1 *a, int b)
{
    if (!a->f14) {
        return fn_0040181e(b, a->f1c);
    }
    return (unsigned char)a->f30;
}
