// 0x0045c2e2 OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_004022b4(S1 *, int, int);
S1 *fn_00451200(int);
int fn_00455cd3(S1 *, int);

void fn_0045c2e2(int p1)
{
    S1 *v0;

    for (v0 = fn_00451200(p1); v0 != 0; v0 = fn_00451200(p1)) {
        if (v0->f4 == 0x13d) {
            fn_004022b4(v0, v0->f18, fn_00455cd3(v0, v0->f18));
            v0->f4 = 0x131;
            goto L0045c302;
        }
L0045c302:
        ;
    }
}
