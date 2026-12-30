// 0x10741898 OPEN flags=/O2 /Gr /Ow size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; short f8; };
struct S2 { int f0; S2 *f4; };
struct S3 { S4 *f0; int unk4; int unk8; int fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_107996d4;
extern S3 *g_107ac64c;
extern S2 *g_107ac68c;
int fn_1073fd19(int, S1 *);

void fn_10741898(int a, int b, int c, short d)
{
    S4 *v1;
    S1 *v5;
    S2 *v2;
    S2 *v7;

    v1 = g_107ac64c->f0;
    v2 = v1->f10;
    v5 = (S1 *)(((int)v2 + ((v2->f0 * 5) * 2)) + 8);
    v2->f0++;
    v5->f0 = b - g_107ac64c->fc;
    v5->f4 = c;
    v5->f8 = d;
    if (!c) {
        fn_1073fd19(a, v5);
    }
    v1->f34++;
    if (v2->f0 >= 50) {
        v7 = g_107ac68c;
        if ((v7)) {
            g_107ac68c = v7->f4;
        } else {
            v7 = ((S2 * (*)(int))g_107996d4)(0x1fc);
        }
        v7->f0 = 0;
        v7->f4 = v2->f4;
        v2->f4 = v7;
        v1->f10 = v7;
    }
}
