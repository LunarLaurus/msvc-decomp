// 0x0040ed49 OPEN flags=/O2 /Gr /Ow size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

int fn_0040ed49(S1 *p1)
{
    int v0;
    S2 *v1;

    v0 = p1->f18;
    for (v1 = p1->f0; !v1; v1 = v1->f0) {
        return 0;
L1071430b:
        ;
    }
    if ((v1->f8 != 1) || (v1->f18 != v0)) {
        goto L1071430b;
    }
    return 1;
}
