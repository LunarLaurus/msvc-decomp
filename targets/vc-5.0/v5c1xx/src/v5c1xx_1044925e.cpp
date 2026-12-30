// 0x1044925e MATCH flags=/O2 size=88
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; short unk28; char unk2a; unsigned char f2b; };
extern int g_104cc4c0;
extern int g_104d9180;
extern int g_104d9184;
int fn_10406608(int);
int fn_1043840e(short, int);
S1 *fn_1044507e(int, int);

S1 *fn_1044925e(int p1)
{
    S1 *v2;

    (v2 = fn_1044507e(fn_10406608(*(int *)((int)&g_104d9180 + p1 * 3 * 4)), 0))->f0 = 7;
    v2->f10 = fn_1043840e(*(short *)((int)&g_104d9184 + p1 * 3 * 4), g_104cc4c0);
    v2->f2b = 1;
    v2->f1 = (v2->f1 & 0xfe) | 2;
    return v2;
}
