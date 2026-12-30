// 0x1043f4f4 OPEN flags=/O2 size=158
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
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S4 { int unk0; S8 *f4; };
struct S5 { int unk0; int f4; };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; int unk8; int unkc; S9 *f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S9 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; char unk3; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; char f24; };
extern S4 *g_104bf5a0;
extern S2 *g_104bf5ac;
extern int g_104c06e0;
extern S5 *g_104c0820;
extern char g_104c0adc;
extern S6 *g_104c0ae0;
S1 *fn_104048df(int, S7 *, int);
int fn_104048fb(S1 *);
int fn_10405c6d(S8 *);

int fn_1043f4f4(void)
{
    S3 *v67;
    S1 *v0;

    v0 = fn_104048df(0x84, g_104c0ae0->f4, g_104c0820->f4);
    v0->f4 = g_104c0ae0->f4->f4;
    g_104c0ae0->f4->f10->f2_2 = 1;
    g_104c0ae0->f4->f10->f24 = g_104c0adc;
    v67 = g_104bf5ac->f4;
    if (v67) {
        goto L1043f587;
    }
    g_104c06e0 = g_104bf5a0->f4->f10;
L1043f56c:
    fn_104048fb(v0);
    return fn_10405c6d(g_104bf5a0->f4);
L1043f587:
    g_104c06e0 = v67->f10;
    goto L1043f56c;
}
