// 0x10405c6d OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { short unk0; unsigned char f2; char unk3; int unk4; int unk8; int unkc; int unk10; unsigned char f14_0 : 2; unsigned char f14_2 : 6; char unk15; short unk16; int unk18; int unk1c; int unk20; unsigned char f24; unsigned char f25; };
extern unsigned char g_104c0adc;
extern int g_104cd574;
extern int g_104cd578;
extern int g_104cd57c;
int fn_10403296(int, S1 *);
int fn_104918e0(int, int, S2 *);

int fn_10405c6d(S1 *p1)
{
    S2 *v0;

    (v0 = p1->f10)->f2 |= 4;
    v0->f24 = g_104c0adc;
    if (v0->f14_0 && (v0->f25 < (g_104cd57c + g_104cd578 + g_104cd574))) {
        fn_104918e0(0x2c1, 0x53, v0);
    }
    v0->f25 = g_104cd57c + *(char *)&g_104cd578 + *(char *)&g_104cd574;
    return fn_10403296(0x29, p1);
}
