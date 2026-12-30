// 0x00487382 MATCH flags=/O2 /Gr /Ow size=88
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; short f10; };
extern int g_0048e004;
extern short g_0048e008;
int fn_0047f042(S4 *);
int fn_0040220a(S4 *);

void fn_00487382(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    S4 *v4;
    short v5;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v1->f1c;
    if (v2) {
        v3 = v2;
        do {
            v4 = v3->f0;
            if (v3->f4 == 0x13c) {
                v5 = v3->f10;
                if (v5) {
                    g_0048e008 = v5;
                    g_0048e004 = a->f24 + ((unsigned short)v5);
                }
                fn_0047f042(v3);
                fn_0040220a(v3);
            }
            v3 = v4;
        } while (v3);
    }
}
