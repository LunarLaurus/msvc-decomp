// 0x104b35c4 OPEN flags=/O2 size=180
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { unsigned char f0; char unk1; short unk2; S2 *f4; };
extern char g_104bc2ac[];
int fn_1041fbe6(int);
S2 *fn_10451d7a(void);

int fn_104b35c4(S1 *p1)
{
    S2 *v0;
    S2 *v6;
    S2 *v11;

    switch (fn_1041fbe6(p1->f8)) {
    case 1:
    case 2:
        goto L104b35e5;
    case 3:
        v6 = fn_10451d7a();
        while ((bool)((*(unsigned short *)&v6->f0 >> 7) & 1)) {
            v6 = v6->f4;
        }
        return g_104bc2ac[v6->f0 & 0xf] * 2;
    case 4:
        v0 = fn_10451d7a();
        while ((bool)((*(unsigned short *)&v0->f0 >> 7) & 1)) {
            v0 = v0->f4;
        }
        return g_104bc2ac[v0->f0 & 0xf] * 3;
    default:
        return 0;
    }
L104b35e5:
    v11 = fn_10451d7a();
    while ((bool)((*(unsigned short *)&v11->f0 >> 7) & 1)) {
        v11 = v11->f4;
    }
    return g_104bc2ac[v11->f0 & 0xf];
}
