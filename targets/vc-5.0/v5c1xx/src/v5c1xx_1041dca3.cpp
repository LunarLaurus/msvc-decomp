// 0x1041dca3 OPEN flags=/O2 size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S2 *f0; int f4; int fn_1041d738(void); };
struct S2 { S4 *f0; S2 *f4; int f8; int fc; int f10; int f14; };
struct S3 { int unk0; int unk4; S2 *f8; void fn_1041dca3(S4 *a, int b, int c, int d, S5 *e); };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; };
struct S5 { int f0; int f4; };
extern int g_104ba8f0;
extern int g_104ba8f4;
extern int g_104c6500;

void S3::fn_1041dca3(S4 *a, int b, int c, int d, S5 *e)
{
    S1 *v2;
    S2 *v5;

    if (b == 9) {
        b = a->f38;
    }
    v2 = (S1 *)((b << 5) + ((int)(&g_104c6500)));
    v5 = v2->f0;
    v2->f0 = ((S2 *)((char *)v5 + 24));
    if ((int)((S2 *)((char *)v5 + 24)) > (unsigned int)v2->f4) {
        v2->fn_1041d738();
    }
    if (v5) {
        v5->f4 = this->f8;
        v5->f0 = a;
        v5->f8 = e->f0;
        v5->fc = e->f4;
        v5->f10 = c;
        v5->f14 = d;
    } else {
        v5 = 0;
    }
    this->f8 = v5;
    g_104ba8f0 = a->f4;
    g_104ba8f4 = a->f8;
}
