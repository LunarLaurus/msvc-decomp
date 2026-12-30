// 0x1049f943 MATCH flags=/O2 size=81
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S4 *f34; int fn_1041ba31(int, int); int fn_1049f943(int a); };
struct S2 { int unk0; S5 *f4; };
struct S3 { int unk0; S6 *f4; };
struct S4 { int fn_1041d493(S2 *, int); };
struct S5 { int unk0; S7 *f4; };
struct S6 { short unk0; char f2; };
struct S7 { short unk0; char f2; };
S2 *fn_104867db(S2 *);
int fn_10486726(S3 *, int);

int S1::fn_1049f943(int a)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;

    v0 = this->f8;
    if ((v0->f4->f4->f2 & 3)) {
        v1 = fn_104867db(v0);
    } else {
        v1 = v0;
    }
    v2 = this->f34->fn_1041d493(v1, 0);
    v3 = this->f10;
    if ((v3->f4->f2 & 3)) {
        v4 = fn_10486726(v3, v2);
    } else {
        v4 = v2;
    }
    if (a) {
        v5 = this->fn_1041ba31(a, v4);
    } else {
        v5 = v4;
    }
    return v5;
}
