// 0x104aa4a6 MATCH flags=/O2 size=89
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int fn_104125ce(int, int); void fn_104aa4a6(void); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; S2 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S2 *f38; };
int fn_10418ee7(S3 *, int);
int fn_10418ef8(S3 *);

void S1::fn_104aa4a6(void)
{
    S2 *v0;
    S3 loc0;

    fn_10418ee7(&loc0, this->f4);
    if (fn_10418ef8(&loc0)) {
        do {
            v0 = loc0.f8;
            this->fn_104125ce(v0->f4, 0);
            this->f1c->f38 = v0;
        } while (fn_10418ef8(&loc0));
    }
}
