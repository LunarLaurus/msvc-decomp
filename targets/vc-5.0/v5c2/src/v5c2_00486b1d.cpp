// 0x00486b1d OPEN flags=/O2 /Gr /Ow size=31
// OPEN: ported from the VC6.0 match. DISTANCE order=13 size=17 slots=0 regs_local=0 regs_eval=0 bytes=1.
struct S1;

struct S1 { int unk0; int unk4; S1 *f8; int unkc; int f10; };

extern S1 *g_00497d98;
extern int g_0049d638;
S1 *fn_00486b3c(int, int);

S1 *fn_00486b1d(int a)
{
    S1 *v1;

    v1 = g_00497d98;
    while (v1) {
        if (v1->f10 == a) {
            goto L10783ee9;
        }
        v1 = v1->f8;
    }
    return fn_00486b3c((int)&g_0049d638, 0x97f);
L10783ee9:
    return v1;
}
