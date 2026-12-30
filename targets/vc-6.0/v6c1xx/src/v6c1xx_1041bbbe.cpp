// 0x1041bbbe OPEN flags=/O2 size=97
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int f4; int fn_10406c22(void); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; int f10; unsigned short f14; unsigned short f16; };
extern unsigned int g_104d1524;
extern int g_104d2478;
extern int g_104e4550;

S2 *fn_1041bbbe(char p1, int p2, int p3, short p4)
{
    S1 *v2;
    S2 *v5;

    v5 = (v2 = (S1 *)(g_104d2478 * 32 + (int)&g_104e4550))->f0;
    v2->f0 = (S2 *)((int)v5 + 0x18);
    if ((unsigned int)(S2 *)((int)v5 + 0x18) > v2->f4) {
        goto L104723bd;
    }
    while (1) {
        v5->f1 = 0;
        v5->f0 = p1;
        v5->f4 = g_104d1524;
        v5->f10 = p3;
        v5->f14 ^= (v5->f14 ^ p2) & 0xfff;
        v5->f16 = p4;
        return v5;
L104723bd:
        v2->fn_10406c22();
    }
}
