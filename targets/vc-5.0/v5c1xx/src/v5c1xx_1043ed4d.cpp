// 0x1043ed4d OPEN flags=/O2 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; int f10; };
extern int g_104c6500;
extern int g_104cd88c;

S2 *fn_1043ed4d(int p1, int p2)
{
    S2 *v0;
    S1 *v2;

    v2 = (S1 *)(g_104cd88c * 32 + (int)&g_104c6500);
    v2->f0 = (S2 *)((int)(v0 = v2->f0) + 0x18);
    if ((unsigned int)(S2 *)((int)v0 + 0x18) > v2->f4) {
        v2->fn_1041d738();
    }
    v0->f10 = p1;
    v0->f1 = 4;
    v0->f0 = -0x64;
    v0->f4 = p2;
    return v0;
}
