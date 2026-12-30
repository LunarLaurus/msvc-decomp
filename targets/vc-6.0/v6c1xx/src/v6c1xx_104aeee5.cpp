// 0x104aeee5 MATCH flags=/O2 size=41
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S4 *f24; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S6 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
struct S5 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S6 { int unk0; int unk4; S8 *f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S8 { S5 *f0; };

S3 *fn_104aeee5(S1 *a, S2 *b, S3 *c)
{
    S4 *v0;
    S5 *v1;

    v0 = a->f24;
    v1 = v0->f10->f8->f0;
    b->f0 = v0->f30;
    if (c) {
        c->f0 = v1->f10->f14;
    }
    return c;
}
