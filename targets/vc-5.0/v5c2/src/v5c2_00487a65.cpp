// 0x00487a65 MATCH flags=/O2 /Gr /Ow size=56
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_00499b08;
int fn_00457097(void);
int fn_0045916b(int, int, int, S1 *);
int fn_0040220a(S1 *);

int fn_00487a65(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = a->f20;
    v1 = v0->fc;
    v2 = v1->f8;
    fn_00457097();
    v1->f18 = g_00499b08 - 1;
    fn_0045916b(v2->f18, -2, 0, a);
    return fn_0040220a(a);
}
