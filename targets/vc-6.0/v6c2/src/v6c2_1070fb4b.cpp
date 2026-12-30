// 0x1070fb4b OPEN flags=/O2 /Gr /Ow size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S3 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; int f4c; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; char unk8; char f9; };
extern int g_1079f0bc;
extern int g_1079f0c0;
extern int g_1079f0cc;
int fn_10702a4a(int);
int fn_1070fc02(S3 *, S1 *);

void fn_1070fb4b(S1 *a)
{
    S3 *v3;

    g_1079f0c0 = a->f44;
    g_1079f0bc = a->f48;
    g_1079f0cc = a->f4c;
    fn_10702a4a(a->f44);
    fn_10702a4a(g_1079f0bc);
    fn_10702a4a(g_1079f0cc);
    for (v3 = a->f1c->f0; v3 != a->f20; v3 = v3->f0) {
        if ((1 & v3->f9)) {
            fn_1070fc02(v3, a);
        }
    }
}
