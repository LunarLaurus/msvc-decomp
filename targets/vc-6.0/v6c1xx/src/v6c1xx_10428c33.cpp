// 0x10428c33 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *fn_104010e5(int); };
struct S2 { unsigned char f0; unsigned char f1; short unk2; int f4; int unk8; int unkc; S5 *f10; };
struct S3 { int fn_10406c22(void); };
struct S4 { S5 *fn_10401251(int, int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int f24; };
extern int g_104d14c8;
extern int g_104d2220;
extern S2 *g_104e45d0;
extern int g_104e45d4;
int fn_10428cb4(S5 *);

S2 *fn_10428c33(int p1)
{
    S5 *v1;
    S2 *v2;
    S4 *v0 = ((S1 *)&g_104e45d0)->fn_104010e5((g_104d2220 + 3) & -4);

    if (!v0) {
        v1 = 0;
        goto L10428c61;
    }
    v1 = v0->fn_10401251(9, 0, 4);
L10428c61:
    v1->f24 = p1;
    v1->f14 = g_104d14c8;
    fn_10428cb4(v1);
    v2 = g_104e45d0;
    g_104e45d0 = (S2 *)((int)g_104e45d0 + 0x18);
    if ((unsigned int)((int)v2 + 0x18) > g_104e45d4) {
        ((S3 *)&g_104e45d0)->fn_10406c22();
    }
    v2->f1 = 4;
    v2->f0 = 6;
    v2->f10 = v1;
    v2->f4 = v1->f14;
    return v2;
}
