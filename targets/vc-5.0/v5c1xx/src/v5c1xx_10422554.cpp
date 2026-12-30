// 0x10422554 OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual void v10(void); virtual void v11(void); virtual void v12(void); virtual void v13(void); virtual void v14(void); virtual void v15(void); virtual void v16(void); virtual void v17(void); virtual void v18(void); virtual void v19(void); virtual void v20(void); virtual void v21(void); virtual void v22(void); virtual void v23(void); virtual void v24(void); virtual void v25(void); virtual int v26(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char f3a; };
extern S2 *g_104c0b48;
extern int g_104cc6b4;
extern int g_104dd91c;
int fn_10414954(int);
int fn_1041486a(int, S1 *);
int fn_104225ab(S1 *);
int fn_10491a95(int, int, int);

int fn_10422554(S1 *a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    if ((a->f20->f3a & (-0x40))) {
        v0 = g_104cc6b4;
        if (v0) {
            v2 = v0;
        } else {
            v1 = fn_10414954(1);
            g_104cc6b4 = v1;
            v2 = v1;
        }
        g_104cc6b4 = fn_1041486a(v2, a);
    }
    fn_104225ab(a);
    v3 = g_104c0b48->v26();
    if (v3) {
        v4 = v3;
    } else {
        v4 = fn_10491a95(0x49, (int)&g_104dd91c, 0xb87);
    }
    return v4;
}
