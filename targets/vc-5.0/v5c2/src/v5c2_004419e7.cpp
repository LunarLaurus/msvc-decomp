// 0x004419e7 OPEN flags=/O2 /Gr /Ow size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; unsigned int f4; };
struct S2 { int unk0; int unk4; int unk8; unsigned int fc; };
extern int g_00499a20[];
int fn_0040787e(S2 *, int);

S1 *fn_004419e7(S2 *p1)
{
    S1 *v6;

    for (v6 = (S1 *)g_00499a20[(p1->fc & 0xf) ^ ((p1->fc >> 8) & 0xf)]; v6 != 0; v6 = v6->f0) {
        if (fn_0040787e(p1, v6->f4) == 0) {
            return v6;
        }
    }
    return 0;
}
