// 0x1049b456 MATCH flags=/O2 size=118
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S5 *f0; int fn_1049b456(S2 *a); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; unsigned int f28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S6 *f10; };
struct S5 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S6 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern S4 *g_104cb000;
extern int g_104cc498;
int fn_1049b282(S2 *);

int S1::fn_1049b456(S2 *a)
{

    if ((!this->f0->fc) || (a->f8 == g_104cc498)) {
        return 1;
    }
    if (!(a->f20->f28)) {
        if (fn_1049b282(a)) {
            goto L1049b48f;
        }
        return 0;
    }
L1049b48f:
    if (!(this->f0->f10)) {
        if (!(a->f20->f3e & 1)) {
            return 1;
        }
    }
    a->f20->f3e |= 0x40;
    g_104cb000->f10->v7(a->f20->f28);
    return 1;
}
