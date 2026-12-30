// 0x00450428 MATCH flags=/O2 /Gr /Ow size=46
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; S3 *fc; int unk10; short unk14; char f16; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; short f22; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short f20; short unk22; short f24; };
extern int g_0049308c;
extern int g_004930a8;
int fn_00402866(int, S1 *);

void fn_00450428(S1 *a)
{
    S2 *v0;
    S3 *v1;

    v0 = a->f8;
    v0->f22--;
    v1 = a->fc;
    v1->f20--;
    if ((a->f16 & 0x1f)) {
        v1->f24--;
    }
    fn_00402866(g_0049308c, a);
    g_004930a8--;
}
