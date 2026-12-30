// 0x106448ee MATCH flags=/O2 size=85
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; char f18; char unk19; short unk1a; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; int unk124; char f128; void fn_106448ee(int a); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(int, char); };
extern S2 *g_1065e544;
extern int g_1066923c;
extern int g_10669260;
extern char g_10669264;
extern int g_10669270;
int fn_106447ec(void);

void S1::fn_106448ee(int a)
{
    if (!((g_1066923c > 1) + g_10669270)) {
        if (!g_10669260) {
            if (!g_10669264) {
                if (this->f18) {
                    if (!g_1065e544->v8(a, this->f128)) {
                        fn_106447ec();
                    }
                } else {
                    fn_106447ec();
                }
            }
        }
    }
}
