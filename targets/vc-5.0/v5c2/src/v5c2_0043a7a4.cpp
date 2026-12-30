// 0x0043a7a4 OPEN flags=/O2 /Gr /Ow size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; S1 *f4; int unk8[31]; short f84; };
int fn_00404638(S1 *);
S1 *fn_0043a7e6(S1 *);

S1 *fn_0043a7a4(S1 *p1)
{
    S1 *v3;
    S1 *v6 = fn_0043a7e6(p1);

    if (p1 == v6) {
        return v6;
L0043a7b8:
        if (p1->f4 == v6) {
            return v6;
        }
        p1 = p1->f4;
    }
    if (!(!fn_00404638(p1) || ((v3 = fn_0043a7e6(p1))->f84 >= v6->f84))) {
        v6 = v3;
    }
    goto L0043a7b8;
}
