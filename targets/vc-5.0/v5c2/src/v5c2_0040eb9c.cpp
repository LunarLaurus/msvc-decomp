// 0x0040eb9c MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

void fn_0040eb9c(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = b->f1c;
    if (!v0) {
        goto L40ebb5;
    }
    v1 = v0;
L40eba5:
    if (v1->f8 != 1) {
        goto L40ebaf;
    }
    if (v1->f18 == a) {
        goto L40ebb5;
    }
L40ebaf:
    v2 = v1->f0;
    if (v2) {
        v1 = v2;
        goto L40eba5;
    }
L40ebb5:
    ;
}
