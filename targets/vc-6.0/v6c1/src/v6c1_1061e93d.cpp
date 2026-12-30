// 0x1061e93d OPEN flags=/O2 size=155
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S8;
struct S9;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int f4; int unk8; int unkc; S4 *f10; };
struct S4 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; char f28; };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; S9 *f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern char g_106691b9;
extern int g_106692dc;
extern S2 *g_10669300;
extern S5 *g_10669310;
extern S7 *g_10669318;
extern S8 *g_1066931c;
S1 *fn_10618acd(int, S3 *, int);
int fn_10618ae9(S1 *);
int fn_10618fdc(S9 *);

int fn_1061e93d(void)
{
    S1 *v0;
    S2 *v1;
    S3 *v2;
    S4 *v3;
    S5 *v4;
    S6 *v5;

    v0 = fn_10618acd(0x84, g_10669300->f4, g_10669318->f4);
    v0->f4 = g_10669300->f4->f4;
    v1 = g_10669300;
    v2 = v1->f4;
    v3 = v2->f10;
    v3->f1 |= 1;
    g_10669300->f4->f10->f28 = g_106691b9;
    v4 = g_10669310;
    v5 = v4->f4;
    if (v5) {
        g_106692dc = v5->f10;
    } else {
        g_106692dc = g_1066931c->f4->f10;
    }
    fn_10618ae9(v0);
    return fn_10618fdc(g_1066931c->f4);
}
