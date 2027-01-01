// 0x1073ac7a OPEN flags=/O2 /Gr /Ow size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int f4; };
extern int g_10799278;
int fn_1073acac(S1 *);

int fn_1073ac7a(S1 *p1)
{
    int v1;
    S2 *v0;

    if (v0 = p1->f1c) {
        v1 = fn_1073acac(p1);
        return v1 + ((unsigned int)v0->f4 < 324 ? ((int *)g_10799278)[v0->f4 * 3] : 0);
    }
    return 0;
}
