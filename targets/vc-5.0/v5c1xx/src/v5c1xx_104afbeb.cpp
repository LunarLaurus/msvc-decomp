// 0x104afbeb MATCH flags=/O2 size=59
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_1042b900(S5 *);
int fn_1044eb0c(int, S1 *, S5 *);

int fn_104afbeb(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    int v4;

    v0 = a->f20;
    if (!(v0->f3b & 0x10)) {
        return 0;
    }
    v1 = v0->fc;
    v2 = v1->f8;
    v3 = v2->f0;
    v4 = fn_1042b900(v3);
    return fn_1044eb0c(v3->f18, a, v3) + v4;
}
