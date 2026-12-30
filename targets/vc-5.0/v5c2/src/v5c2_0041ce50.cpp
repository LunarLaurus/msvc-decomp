// 0x0041ce50 OPEN flags=/O2 /Gr /Ow size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int f0; };
extern short g_00494400[];
extern unsigned char g_00494638[];
S2 *fn_0040244a(S1 *, int);

int fn_0041ce50(S1 *p1, int p2)
{
    S2 *v0;
    S2 *v2;
    int v3;

    if ((v0 = fn_0040244a(p1, p2)) && !((p1->f4 <= 0) || (p1->f4 >= 283))) {
        v2 = p1->f18;
        if ((g_00494400[p1->f4] & 0x800) == 0) {
            if (g_00494638[p1->f4] == 2) {
                v3 = p1->f18->f0;
            } else {
L0041ce8e:
                v3 = 0;
            }
            return v0 != v2 ? (((int)v0 != v3) - 1) & 2 : 1;
        }
        goto L0041ce8e;
    }
    return 0;
}
