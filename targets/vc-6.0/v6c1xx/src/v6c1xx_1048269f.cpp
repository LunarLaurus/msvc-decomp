// 0x1048269f MATCH flags=/O2 size=68
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int f0; int unk4; S3 *f8; int fn_10482727(void); S2 *fn_1048269f(int a); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { int unk0; int unk4; S5 *f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_104d2478;
S2 *fn_1041aee1(int, int);

S2 *S1::fn_1048269f(int a)
{
    S2 *v0;
    S3 *v1;

    this->fn_10482727();
    this->f8->f8->f10 = 0;
    v0 = fn_1041aee1(this->f0, g_104d2478);
    v1 = this->f8;
    v1->f8->f10 = v1;
    v0->f14->f14->f14->f10 = a;
    return v0;
}
