// 0x10486f7b MATCH flags=/O2 size=102
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char f0; };
struct S2 { char f0; char unk1; char unk2; char f3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void); virtual void v24(void); virtual int v25(S2 *); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e; };
extern S2 *g_104becb8;
extern S3 *g_104cc3e0;
extern int g_104ccf78;
extern int g_104da248[];
int fn_104869f5(S1 *, S2 *);

void fn_10486f7b(S1 *a, S2 *b)
{

    if (g_104da248[(unsigned char)b->f0]) {
        goto L10486fbc;
    }
    if (g_104becb8 == b) {
        goto L10486fbc;
    }
    if ((1 & b->f3)) {
        goto L10486fbc;
    }
    if (b->f0 == 4) {
        if ((b->f20->f3e & 2)) {
            goto L10486fbc;
        }
    }
    if ((g_104ccf78 & 0x10000000)) {
L10486fbc:
        a->f0 = 0x14;
        return;
    }
    g_104cc3e0->v25(b);
    fn_104869f5(a, b);
}
