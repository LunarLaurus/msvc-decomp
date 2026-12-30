// 0x004189d1 MATCH flags=/O2 /Gr /Ow size=99
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S3 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; int f4c; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; char unk8; char f9; };
extern int g_00497224;
extern int g_00497228;
extern int g_0049722c;
int fn_00401967(int);
int fn_00418a34(S3 *, S1 *);

void fn_004189d1(S1 *a)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;

    v0 = a->f44;
    g_0049722c = v0;
    g_00497224 = a->f48;
    g_00497228 = a->f4c;
    fn_00401967(v0);
    fn_00401967(g_00497224);
    fn_00401967(g_00497228);
    v1 = a->f1c;
    v2 = v1->f0;
    if (v2 != a->f20) {
        v3 = v2;
        do {
            if ((v3->f9 & 1)) {
                fn_00418a34(v3, a);
            }
            v4 = v3->f0;
            v3 = v4;
        } while (v3 != a->f20);
    }
}
