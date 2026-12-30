// 0x0041e095 OPEN flags=/O2 /Gr /Ow size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; unsigned int f1c; };
extern int g_00497220;
int fn_0040181e(int, int);

int fn_0041e095(S1 *p1)
{
    int v0;

    v0 = p1->f1c;
    return (p1->f14 == 0) && (fn_0040181e(g_00497220, v0) != 0);
}
