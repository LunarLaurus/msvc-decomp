// 0x104b7eca OPEN flags=/O2 size=214
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int fn_1040d99e(S5 *, int, int); };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; short unk4; short f6; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int unk148; int unk14c; int unk150; int unk154; int unk158; int unk15c; int unk160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int unk17c; int unk180; int unk184; int unk188; int unk18c; int unk190; int unk194; int unk198; int unk19c; int unk1a0; int unk1a4; int unk1a8; int unk1ac; int unk1b0; int unk1b4; int unk1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; int unk1d0; int unk1d4; int unk1d8; int unk1dc; int unk1e0; int unk1e4; int unk1e8; int unk1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int f20c; int fn_10431874(int); int fn_10407711(int); int fn_1040e2fd(int); int fn_1040e39a(void); };
struct S6 { S6 *f0; };
extern S5 *g_104d1534;
extern int g_104d15c0;
extern S1 *g_104e4650;
extern int g_104e4654;
int fn_10450bca(int, int, S3 *, int, int, int);
S6 *fn_10424990(int);

S6 *fn_104b7eca(S3 *a, int b, int c, S4 *d, int e)
{
    S1 *v0;
    S5 *v1;
    int v2;
    short v3;
    S6 *v4;
    S6 *v5;

    v0 = g_104e4650;
    v1 = g_104d1534;
    g_104e4650 = (S1 *)((char *)g_104e4650 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104e4654) {
        ((S2 *)&g_104e4650)->fn_10406c22();
    }
    if (v0) {
        v2 = v0->fn_1040d99e(v1, v1->f20c, 0);
    } else {
        v2 = 0;
    }
    v1->f20c = v2;
    v3 = a->f6;
    if (v3) {
        g_104d1534->fn_10431874(((int *)g_104d15c0)[v3 + 1]);
    }
    if (c) {
        g_104d1534->fn_10407711(fn_10450bca(b, c, a, 0, 1, e));
    }
    v4 = fn_10424990(d->f10);
    if (!v4) {
        return v4;
    }
    v5 = v4->f0;
    g_104d1534->fn_1040e2fd(0);
    g_104d1534->fn_1040e39a();
    return v5;
}
