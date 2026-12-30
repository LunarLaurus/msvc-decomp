// 0x1043ec32 OPEN flags=/O2 size=79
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S2 { S5 *f0; int fn_1049b647(S1 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S6 *f10; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int fc; };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int unk4; S8 *f8; };
struct S8 { int unk0; int unk4; int unk8; S9 *fc; };
struct S9 { int f0; };
extern int g_104cd14c;
extern S2 *g_104cd5bc;
int fn_10412057(int, int, int);
S3 *fn_1043ec81(int);
int fn_10403fc2(int);
int fn_104047e6(int, int);
int fn_10416611(int, int);

int fn_1043ec32(int a, int b, S1 *c)
{
    int v2;

    v2 = fn_10412057(0, b, 2);
    if (!(fn_1043ec81(a)->f10->f4->f8->fc->f0 != 2)) {
        if (g_104cd14c) {
            if (g_104cd5bc->f0->fc) {
                g_104cd5bc->fn_1049b647(c);
            }
        }
        v2 = fn_10412057(v2, fn_10403fc2(c->f20->f0), 2);
    }
    return fn_10416611(fn_104047e6(a, 0), v2);
}
