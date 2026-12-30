// 0x1048c1c6 MATCH flags=/O2 size=94
struct S1;
struct S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; char f18; char unk19; short unk1a; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; S2 *f124; int fn_1048c1c6(void); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual int v4(int, int); };
extern int g_104de310;
extern int g_104de334;
extern char g_104de338;
extern int g_104de344;
int fn_1048c025(void);

int S1::fn_1048c1c6(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

    v0 = this->f0;
    v1 = this->f4;
    v2 = v1 - v0;
    if (v2) {
        if (!((g_104de310 > 1) + g_104de344)) {
            if (!g_104de334) {
                if (!g_104de338) {
                    if (this->f18) {
                        v3 = this->f124->v4(v0, v2);
                        if (!v3) {
                            v4 = fn_1048c025();
                            v5 = v4;
                        } else {
                            v5 = v3;
                        }
                        v5 = v5;
                    } else {
                        v4 = fn_1048c025();
                        v5 = v4;
                    }
                    v5 = v5;
                } else {
                    v5 = v0;
                }
                v5 = v5;
            } else {
                v5 = v0;
            }
            v5 = v5;
        } else {
            v5 = v0;
        }
        this->f4 = this->f0;
        v6 = v5;
    } else {
        v6 = v0;
    }
    return v6;
}
