// 0x10495ca8 MATCH flags=/O2 size=115
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S5 *f0; char fn_10495ca8(S2 *a); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S6 *f10; };
struct S5 { int unk0; int unk4; int unk8; char fc; char unkd; short unke; int f10; };
struct S6 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual int v7(int); };
extern int g_104d14a0;
extern S4 *g_104e62ec;
char fn_10495acb(S2 *);

char S1::fn_10495ca8(S2 *a)
{

    if (!((!this->f0->fc) || (a->f8 == g_104d14a0))) {
        if (!(a->f24->f28)) {
            if (!(fn_10495acb(a))) {
                return 0;
            }
        }
        if (!(this->f0->f10)) {
            if (!(1 & a->f24->f3e)) {
                return 1;
            }
        }
        a->f24->f3e |= 0x40;
        g_104e62ec->f10->v7(a->f24->f28);
    }
    return 1;
}
