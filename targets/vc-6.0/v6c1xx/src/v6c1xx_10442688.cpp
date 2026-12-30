// 0x10442688 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0_0 : 7; unsigned char f0_7 : 1; char unk1; short unk2; int unk4; unsigned int f8; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 6; unsigned char f5_6 : 1; unsigned char f5_7 : 1; short unk6; int unk8; int unkc; int unk10; S1 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; unsigned short f2c; };
int fn_104426c5(int);
int fn_10488e20(int, S2 *);

void fn_10442688(S2 *p1)
{
    int v0 = fn_104426c5(((S1 *)(p1->f14->f0_7 ? p1->f14 : 0))->f8);

    if (v0 > 65535) {
        fn_10488e20(0x1fc, p1);
    }
    p1->f2c = v0;
    p1->f5_6 = 1;
}
