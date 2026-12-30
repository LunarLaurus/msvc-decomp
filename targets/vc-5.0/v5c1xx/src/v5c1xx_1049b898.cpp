// 0x1049b898 MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S4 *f0; int fn_1049b898(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; unsigned int f34; };
struct S4 { int unk0; S5 *f4; };
struct S5 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int, int); };
int fn_1048523a(S2 *);

int S1::fn_1049b898(S2 *a)
{

    fn_1048523a(a);
    return (this->f0->f4->v6(a->f20->f28, a->f20->f34));
}
