// 0x104a63d7 MATCH flags=/O2 size=86
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int fn_10412e08(int, int); void fn_104a63d7(void); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; S2 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S2 *f38; };
int fn_104185eb(S3 *, int);
char fn_104185fc(S3 *);

void S1::fn_104a63d7(void)
{
    S2 *v0;
    S3 loc0;

    fn_104185eb(&loc0, this->f4);
    if (fn_104185fc(&loc0)) {
        do {
            v0 = loc0.f8;
            this->fn_10412e08(v0->f4, 0);
            this->f1c->f38 = v0;
        } while (fn_104185fc(&loc0));
    }
}
