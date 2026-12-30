// 0x10407016 OPEN flags=/O2 size=8
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *fn_10401bd0(void); };
struct S2 { S3 *f0; int unk4; int f8; int unkc; int unk10; short unk14; char unk16; unsigned char f17_0 : 6; unsigned char f17_6 : 1; unsigned char f17_7 : 1; int unk18; int unk1c; int unk20; int unk24; int unk28; unsigned char f2c; char unk2d; short unk2e; unsigned int f30; int unk34; int unk38; int unk3c; short unk40; unsigned short f42; S3 *fn_10407016(void); int fn_10407539(void); S3 *fn_104075df(int); int fn_10407770(void); int fn_10407886(void); int fn_1040885f(void); int fn_10431e42(void); int fn_10432514(void); int fn_10432828(void); int fn_104339c4(void); int fn_10437a3f(void); };
struct S3 { unsigned char f0; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S3 *); };
extern unsigned char g_10409484[];
extern unsigned char g_104bc578[];
extern int g_104d1bc8;
extern int g_104d1bcc;
extern int g_104d4700;
extern S4 *g_104d4704;
S3 *fn_10407d15(unsigned __int64);
char fn_1044deab(int);
int fn_10488c94(int);

S3 *S2::fn_10407016(void)
{
    int v0;
    S3 *v2;

    v0 = 0;
    goto L10407092;
L10407072:
    v0 = this->fn_10407886();
L1040707b:
    this->f8++;
    if (v0 == 0) {
        this->f0 = ((S1 *)&g_104d4700)->fn_10401bd0();
L10407092:
        switch (g_104bc578[this->f0->f0]) {
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
            v0 = this->fn_104339c4();
            goto L1040707b;
        case 0xf:
        case 0x21:
            this->fn_10432828();
            goto L1040707b;
        case 0x1e:
            goto L104070bc;
        case 0xba:
            fn_1044deab((int)this + 0x14);
            this->f2c = 1;
            goto L1040707b;
        case 0x1f:
            this->fn_10407770();
            goto L1040707b;
        case 0x20:
            this->fn_10431e42();
            goto L1040707b;
        case 0x22:
            v0 = this->fn_10437a3f();
            goto L1040707b;
        case 6:
        case 0x96:
            goto L10407072;
        case 0x95:
            g_104d4704->f0->vf2(this->f0);
            this->f0 = v2 = fn_10407d15(0);
            if (v2->f0 != 0x96) {
                goto L104070c5;
            }
            goto L10407072;
        case 0x28:
            v0 = this->fn_10432514();
            goto L1040707b;
        case 0xab:
            this->f17_6 = 1;
            goto L1040707b;
        case 0xe6:
            goto L1045942c;
        default:
            goto L104070c5;
        }
L104070bc:
        this->fn_1040885f();
        goto L1040707b;
L104070c5:
        v0 = 1;
        goto L1040707b;
    }
    if (v0 == 2) {
        return this->f0;
    }
    g_104d4704->f0->vf2(this->f0);
    if ((this->f42 != 0) || !this->f30) {
        goto L104070ff;
    }
    for (;;) {
        return this->fn_104075df(0x24);
L104070ff:
        this->fn_10407539();
    }
L1045942c:
    if (!(g_104d1bc8 & 0x10000000) && !((g_104d1bcc & 0x300000) || (g_104d1bc8 & 0x42000000))) {
        if (g_104d1bcc & 8) {
            goto L10459468;
        }
        fn_10488c94(0x383);
        goto L1040707b;
    }
L10459468:
    if (g_104d1bc8 & 0x10000000) {
        v0 = this->fn_104339c4();
    }
    goto L1040707b;
}
