// 0x107119c2 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };

void fn_107119c2(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = b->f1c;
    if (!v0) {
        goto L107119db;
    }
    v1 = v0;
L107119cb:
    if (v1->f8 != 1) {
        goto L107119d5;
    }
    if (v1->f18 == a) {
        goto L107119db;
    }
L107119d5:
    v2 = v1->f0;
    if (v2) {
        v1 = v2;
        goto L107119cb;
    }
L107119db:
    ;
}
