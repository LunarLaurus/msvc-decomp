// 0x10497e99 MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S3;
struct S1 { short unk0; char f2; char unk3; int f4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; int fn_104187fd(int, int); void fn_10497e99(int a); };
struct S2 { int unk0; int f4; int fn_10412005(int); };
struct S3 { short unk0; short f2; };
int fn_10468ec6(S3 *, int);
int fn_10468fb6(int);

void S1::fn_10497e99(int a)
{
    int v6;
    S2 *v85;

    v85 = this->f30;
    v85->f4 = this->f4;
    v6 = v85->fn_10412005(0);
    if (!((!((this->fc->f2 & 0x18) == 0x18)) && ((this->fc->f2 & 0x18) != 8))) {
        v6 = fn_10468ec6(this->fc, v6);
    }
    if (a) {
        v6 = this->fn_104187fd(a, v6);
    }
    if ((this->fc->f2 & 0x18) != 0x18) {
        if ((this->fc->f2 & 0x18) != 8) {
            return;
        }
    }
    if ((this->f2 & 4)) {
        return;
    }
    fn_10468fb6(v6);
    ;
}
