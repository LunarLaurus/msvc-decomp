// 0x104523a0 MATCH flags=/O2 size=90
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int f0; int unk4; int f8; int fc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { S6 *f0; };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int f0; int unk4; int unk8; int unkc; };
int fn_10451e94(S7 *, S2 *, int);
int fn_1043a660(S6 *, S7 *);
int fn_10451eac(void);
int fn_1043a6ac(S6 *, int);

int fn_104523a0(S1 *a, S2 *b)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;
    S7 loc0;

    v0 = b->f24;
    v1 = v0->fc;
    v2 = v1->f8;
    v3 = v2->f0;
    fn_10451e94(&loc0, b, a->f0);
    fn_1043a660(v3, &loc0);
    a->f8 = b->f24->f30;
    v4 = fn_1043a6ac(v3, fn_10451eac());
    a->fc = v4;
    a->f10 = v3->f8;
    return v4;
}
