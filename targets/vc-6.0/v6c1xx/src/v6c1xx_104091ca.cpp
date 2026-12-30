// 0x104091ca OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0[11]; short unk2c; char f2e; };
struct S3 { int unk0; int unk4; S2 *f8; };
extern char g_104b3fcc[];
extern int g_104d1410;
extern S1 *g_104d1534;
extern int g_104de344;
int fn_104185eb(S3 *, int);
char fn_104185fc(S3 *);

char fn_104091ca(void)
{
    S3 loc12;
    int v3;

    if (!((g_104de344 == 0) && (g_104d1410 != 0))) {
        return 0;
    }
    if (g_104d1534->f4 == g_104d1534->f0) {
        return 1;
    }
    fn_104185eb(&loc12, g_104d1410);
    if (!fn_104185fc(&loc12)) {
        return 0;
    }
    while (1) {
        v3 = loc12.f8->f2e;
        if ((unsigned int)v3 > 16) {
            return 1;
        }
        switch (v3) {
        case 0:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
            goto L104b3faa;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
            return 1;
        }
L104b3faa:
        if (!fn_104185fc(&loc12)) {
            return 0;
        }
    }
}
