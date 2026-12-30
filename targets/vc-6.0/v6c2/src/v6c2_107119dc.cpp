// 0x107119dc MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

void fn_107119dc(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = b->f18;
    if (!v0) {
        goto L107119f5;
    }
    v1 = v0;
L107119e5:
    if (v1->f8 != 1) {
        goto L107119ef;
    }
    if (v1->f18 == a) {
        goto L107119f5;
    }
L107119ef:
    v2 = v1->f0;
    if (v2) {
        v1 = v2;
        goto L107119e5;
    }
L107119f5:
    ;
}
