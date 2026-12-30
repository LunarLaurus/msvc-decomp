// 0x1044cc3e OPEN flags=/O2 size=158
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int fn_104071f0(S4 *, int, int); };
struct S2 { int fn_1041d738(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int fa8; void fn_1044cc3e(void); };
struct S4 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int unk148; int unk14c; int unk150; int unk154; int unk158; int unk15c; int unk160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int unk17c; int unk180; int unk184; int unk188; int unk18c; int unk190; int unk194; int unk198; int unk19c; int unk1a0; int unk1a4; int unk1a8; int unk1ac; int unk1b0; int unk1b4; int unk1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; int unk1d0; int unk1d4; int unk1d8; int unk1dc; int unk1e0; int unk1e4; int unk1e8; int unk1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; char f208; char unk209; short unk20a; int f20c; int f210; int unk214; int unk218; char f21c; char unk21d; short unk21e; int f220; int f224; int f228; };
extern S1 *g_104c6600;
extern int g_104c6604;
extern S4 *g_104cc528;

void S3::fn_1044cc3e(void)
{
    S4 *v0;
    S1 *v1;
    int v2;
    S4 *v3;

    v0 = g_104cc528;
    if (v0->f4 == v0->f0) {
        goto L1044cccf;
    }
    v1 = g_104c6600;
    g_104c6600 = (S1 *)((char *)g_104c6600 + 0x24);
    if ((unsigned int)((int)v1 + 0x24) > (unsigned int)g_104c6604) {
        goto L1047df5b;
    }
L1044cc70:
    if (!v1) {
        goto L1047df6a;
    }
    v2 = v1->fn_104071f0(v0, v0->f20c, 1);
L1044cc8b:
    v0->f20c = v2;
    v3 = g_104cc528;
    v3->f208 = 0;
    v3->f210 = 0;
    v3->f228 = 0;
    v3->f220 = 0;
    v3->f224 = 0;
    v3->f4 = v3->f0;
    v3->f21c = 1;
    this->fa8 = 2;
    return;
L1044cccf:
    this->fa8 = 1;
    return;
L1047df5b:
    ((S2 *)&g_104c6600)->fn_1041d738();
    goto L1044cc70;
L1047df6a:
    v2 = 0;
    goto L1044cc8b;
}
