// 0x10763185 OPEN flags=/O2 /Gr /Ow size=110
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x107631ae is the counterpart of code that also ...
// DISTANCE order=33 size=2 slots=0 regs_local=0 regs_eval=0 bytes=86
// OPEN: the program repeats 5 instructions of a shared ending that this source holds once
// LoptGetRegionConstantValue in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; char f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; S4 *f20; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; int unk10; int unk14; S1 *f18; int f1c; };
struct S5 { S4 *f0; };
int fn_10703101(int, S1 *);

S1 *fn_10763185(S1 *p1, S2 *p2)
{
    S3 *v0;
    S4 *v1;

    if (!((1 << p1->f8) & 0x380)) {
        if ((v0 = p2->f10)->f1c->f0 != v0->f20) {
            v1 = v0->f1c->f0;
            goto L107631bd;
        }
        p1 = p1;
L107631ae:
        return p1;
    }
    return p1;
L107631bd:
    if ((v1->f4 != 0x15b) || (fn_10703101(v1->f1c, p1) != 0)) {
        if (v1->f0 == v0->f20) {
            goto L107631ae;
        }
        v1 = v1->f0;
        goto L107631bd;
    }
    if ((1 << v1->f18->f8) & 0x380) {
        p1 = v1->f18;
    }
    goto L107631ae;
}
