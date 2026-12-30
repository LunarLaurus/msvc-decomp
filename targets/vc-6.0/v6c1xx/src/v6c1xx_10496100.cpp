// 0x10496100 MATCH flags=/O2 size=43
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S4 *f0; int fn_10496100(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int f34; };
struct S4 { int unk0; S5 *f4; };
struct S5 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int, int); };
int fn_1042b042(S2 *);

int S1::fn_10496100(S2 *a)
{
    int v76;

    fn_1042b042(a);
    v76 = a->f24->f34;
    return this->f0->f4->v6(a->f24->f28, v76);
}
