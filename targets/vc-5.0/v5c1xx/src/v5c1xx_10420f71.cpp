// 0x10420f71 OPEN flags=/O2 size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int fn_1041b0cf(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; int unk3c; char f40; };
extern S2 *g_104cc528;
extern int g_104cc608;
int fn_10410239(int, int);
int fn_10411b98(int);
int fn_1041ad7f(int, int, int);
int fn_10416611(int, int);
int fn_1044793c(int);
int fn_104181d2(int, int);
int fn_104183d9(int);

int fn_10420f71(S1 *a, int b, int c, int d, int e)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;

    if (c) {
        goto L10420f89;
    }
    if ((a->f20->f40 & 2)) {
        goto L10420fe3;
    }
L10420f89:
    v1 = g_104cc528->fn_1041b0cf(0x53, b, 1);
    v2 = fn_10411b98(g_104cc608);
    v3 = fn_1041ad7f(0x53, v1, v2);
    v4 = fn_10416611(v3, c);
    if (!v4) {
        goto L10464b20;
    }
    if (!e) {
        goto L10420ff4;
    }
    v6 = v4;
L10420fd3:
    if (d) {
        goto L10464b0c;
    }
    v8 = v6;
L10420fdf:
    return v8;
L10420fe3:
    v0 = fn_10410239(0x3d, b);
    v6 = v0;
    goto L10420fd3;
L10420ff4:
    if (!(a->f20->f3b & 0x10)) {
        v6 = v4;
        goto L10420fd3;
    }
    v5 = fn_1044793c(v4);
    v6 = v5;
    goto L10420fd3;
L10464b0c:
    v7 = fn_104181d2(v6, 2);
    fn_104183d9(v7);
L10464b20:
    v8 = 0;
    goto L10420fdf;
}
