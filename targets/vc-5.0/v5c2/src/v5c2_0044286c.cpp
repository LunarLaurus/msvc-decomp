// 0x0044286c MATCH flags=/O2 /Gr /Ow size=58
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { S3 *f0; S2 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int f54; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int f50; };
extern int g_0049103c;
int fn_0043abde(S1 *);
int fn_00401c2e(int, int);
int fn_00401a84(int, int);

void fn_0044286c(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S3 *v2;
    S2 *v3;

    fn_0043abde(a);
    v0 = a->f20;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            fn_00401c2e(v2->f54, a->f14->f50);
            fn_00401a84(v2->f54, g_0049103c);
            v3 = v1->f4;
            v1 = v3;
        } while (v1);
    }
}
