// 0x0042bc12 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[13]; unsigned char f34_0 : 4; unsigned char f34_4 : 1; unsigned char f34_5 : 3; };
extern int g_0048fb60;
extern unsigned char g_0049493d;
int fn_0047d3bd(S1 *, int);

char fn_0042bc12(S1 *p1, int p2)
{
    int v3;

    if (!p1->f34_4 || (g_0049493d & 0x10)) {
        return 0x10;
    }
    if (!(v3 = g_0048fb60) && ((v3 = fn_0047d3bd(p1, p2)) == 0)) {
        *(int *)((char *)p1 + 52) = v3 = *(int *)((char *)p1 + 52) & -0x11;
    }
    return v3;
}
