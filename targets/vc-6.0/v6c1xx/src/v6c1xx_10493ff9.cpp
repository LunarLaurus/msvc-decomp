// 0x10493ff9 OPEN flags=/O2 size=127
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; int unk140; int unk144; int unk148; int unk14c; int unk150; int unk154; int unk158; int unk15c; int unk160; int unk164; int unk168; int unk16c; int unk170; int unk174; int unk178; int unk17c; int unk180; int unk184; int unk188; int unk18c; int unk190; int unk194; int unk198; int unk19c; int unk1a0; int unk1a4; int unk1a8; int unk1ac; int unk1b0; int unk1b4; int unk1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; int unk1d0; int unk1d4; int unk1d8; int unk1dc; int unk1e0; int unk1e4; int unk1e8; int unk1ec; int unk1f0; int unk1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int unk20c; int unk210; S5 *f214; void fn_10493ff9(int a, int b, int c); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; int fn_104929cd(int, int); };
struct S3 { S4 *f0; };
struct S4 { unsigned int f0; S4 *f4; };
struct S5 { S6 *f0; };
struct S6 { S7 *f0; S6 *f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S8 *f14; };
struct S8 { S2 *f0; };

void S1::fn_10493ff9(int a, int b, int c)
{
    S4 *v3;
    S6 *v6;
    S2 *v9;
    S4 *v11;

    if (this->f0->f1c) {
        v3 = this->f0->f1c->f0;
        if (!v3) {
            goto L10494025;
        }
        while (1) {
            if (v3->f0 == a) {
                goto L1049405e;
            }
            v3 = v3->f4;
            if (!(v3)) break;
        }
    }
L10494025:
    if (!this->f214) {
        return;
    }
    v6 = this->f214->f0;
    while (1) {
        v9 = v6->f0->f14->f0;
        if (v9->f1c) {
            v11 = v9->f1c->f0;
            if (v11) {
                while (1) {
                    if (v11->f0 == a) {
                        goto L1049406b;
                    }
                    v11 = v11->f4;
                    if (!(v11)) break;
                }
            }
        }
L10494050:
        v6 = v6->f4;
        if (!(v6)) break;
    }
    return;
L1049405e:
    if (v3) {
        this->f0->fn_104929cd(b, c);
        goto L10494025;
    }
    goto L10494025;
L1049406b:
    if (v11) {
        v9->fn_104929cd(b, c);
    }
    goto L10494050;
}
