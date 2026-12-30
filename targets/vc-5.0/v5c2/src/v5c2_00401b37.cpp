// 0x00401b37 OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int f0; unsigned char f4; char unk5; short unk6; int f8; };
extern int g_0048e120[];
extern int g_0048e228[];

int fn_00401b37(S2 *p1)
{
    int v0;
    int v2;

    if (g_0048e120[v0 = p1->f4]) {
        ((S1 *)g_0048e228[v0])->f0 = p1;
    } else {
        g_0048e120[v0] = (int)p1;
    }
    g_0048e228[v0] = (int)p1;
    p1->f0 = 0;
    p1->f8 = v2 = p1->f8 & -0x1000000;
    return v2;
}
