// 0x1048e6b0 MATCH flags=/O2 size=67
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
extern int g_104c6500;
extern int g_104cd88c;

S2 *fn_1048e6b0(int p1, int p2)
{
    S2 *v1;
    S1 *v0;
    S2 *v4;

    v1 = (v0 = (S1 *)(g_104cd88c * 32 + (int)&g_104c6500))->f0;
    v0->f0 = v4 = (S2 *)((int)v0->f0 + 0x18);
    if ((unsigned int)v4 > v0->f4) {
        v0->fn_1041d738();
    }
    v1->f10 = p1;
    v1->f1 = 7;
    v1->f0 = -0x44;
    v1->f14 = p2;
    v1->f4 = 0;
    return v1;
}
