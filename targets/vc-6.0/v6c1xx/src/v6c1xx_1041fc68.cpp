// 0x1041fc68 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
extern char g_104bc2ac[];
int fn_1041fbe6(int);
S2 *fn_10451d7a(void);

int fn_1041fc68(S1 *p1)
{
    S2 *v3;
    S2 *v7;
    S2 *v16;

    switch (fn_1041fbe6(p1->f8)) {
    case 0:
    case 1:
        return 4;
    case 2:
        v16 = fn_10451d7a();
        while ((bool)((*(unsigned short *)&v16->f0 >> 7) & 1)) {
            v16 = v16->f4;
        }
        return g_104bc2ac[v16->f0 & 0xf] + 4;
    case 3:
        v7 = fn_10451d7a();
        while ((bool)((*(unsigned short *)&v7->f0 >> 7) & 1)) {
            v7 = v7->f4;
        }
        return g_104bc2ac[v7->f0 & 0xf] + g_104bc2ac[v7->f0 & 0xf] + 4;
    case 4:
        v3 = fn_10451d7a();
        while ((bool)((*(unsigned short *)&v3->f0 >> 7) & 1)) {
            v3 = v3->f4;
        }
        return g_104bc2ac[v3->f0 & 0xf] + g_104bc2ac[v3->f0 & 0xf] * 2 + 4;
    default:
        return 0;
    }
    return 4;
}
