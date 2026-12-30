// 0x10425b0b OPEN flags=/O2 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S2 { unsigned short f0; short unk2; S2 *f4; };
struct S3 { int unk0; unsigned int f4; };
extern int g_104d2c68;
extern int g_104d2c70;
extern int g_104d2c80;
extern S3 *g_104e4930;
extern S1 *g_104e4938;
extern int g_104e4944;
char fn_1042b3a6(int, int);

void fn_10425b0b(S1 *p1)
{
    int v3;
    S2 *v2;

    g_104d2c70++;
    if ((p1->f20_0 >= 1) && (p1->f20_0 <= 3)) {
        return;
    }
    v3 = (v2 = p1->f14)->f0;
    if (((char)v3 & -0x71) != -0x7d) {
        return;
    }
    while ((bool)((*(unsigned short *)&v2->f0 >> 7) & 1)) {
        v2 = v2->f4;
    }
    if (!(bool)((v2->f0 >> 9) & 1)) {
        return;
    }
    g_104e4938 = p1;
    g_104e4944 = g_104d2c68;
    fn_1042b3a6((int)&g_104e4930, 4);
    g_104e4930->f4 = g_104d2c80;
    g_104d2c80 = 7;
}
