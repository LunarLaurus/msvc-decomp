// 0x10457571 MATCH flags=/O2 size=94
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char unk2e; unsigned char f2f; };
extern int g_104be950;
extern int g_104be954;
extern int g_104d14c8;
int fn_1040682d(int);
int fn_1044722d(short, int);
S1 *fn_1044813c(int, int);

S1 *fn_10457571(int p1)
{
    S1 *v2;

    (v2 = fn_1044813c(fn_1040682d(*(int *)((int)&g_104be950 + 3 * p1 * 4)), 0))->f0 = (v2->f0 & 0xe7) | 7;
    v2->f14 = fn_1044722d(*(short *)((int)&g_104be954 + p1 * 3 * 4), g_104d14c8);
    v2->f2f = 1;
    v2->f1 = (v2->f1 & 0xfe) | 2;
    return v2;
}
