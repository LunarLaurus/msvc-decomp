// 0x10610d3c OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char unk0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int unk10; unsigned char f14_0 : 2; unsigned char f14_2 : 6; char unk15; short unk16; int unk18; int unk1c; int unk20; unsigned char f24; unsigned char f25; };
extern unsigned char g_1065508c;
extern int g_1065f39c;
extern int g_1065f3a0;
extern int g_1065f3a4;
int fn_1060f8cd(int, S1 *);
int fn_106460be(int, int, S2 *);

unsigned char fn_10610d3c(S1 *p1)
{
    S2 *v0;

    (v0 = p1->f10)->f1 |= 1;
    v0->f24 = g_1065508c;
    if (v0->f14_0 && (v0->f25 < (g_1065f3a4 + g_1065f3a0 + g_1065f39c))) {
        fn_106460be(0x2c1, 0x53, v0);
    }
    v0->f25 = g_1065f3a4 + *(char *)&g_1065f3a0 + *(char *)&g_1065f39c;
    return fn_1060f8cd(0x29, p1);
}
