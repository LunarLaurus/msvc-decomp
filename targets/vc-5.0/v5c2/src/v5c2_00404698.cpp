// 0x00404698 OPEN flags=/O2 /Gr /Ow /Zp1 size=202
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; S2 *f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; };
extern int g_0048fa48;
extern int g_0048fa4c;
extern int g_0049720c;
extern int g_00497210;
extern int g_00497214;
extern int g_00497218;
int fn_00401967(int);
int fn_00401a34(int, int);
int fn_00404886(S3 *, S1 *);
int fn_00401c2e(int, int);

int fn_00404698(S1 *a)
{
    int v0;
    int v1;
    S2 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;
    int v6;
    int v7;

    v0 = a->f24;
    g_00497214 = a->f28;
    g_00497210 = v0;
    g_0049720c = a->f34;
    g_00497218 = a->f38;
    fn_00401967(v0);
    fn_00401967(g_00497214);
    fn_00401967(g_0049720c);
    fn_00401967(g_00497218);
    fn_00401967(a->f2c);
    v1 = a->f30;
    fn_00401967(v1);
    fn_00401967(a->f3c);
    fn_00401967(a->f40);
    if (!a->f0) {
        fn_00401a34(v1, g_0048fa4c);
    }
    v2 = a->f20;
    v3 = v2->fc;
    if (v3 != a->f1c) {
        v4 = v3;
        do {
            if ((v4->f9 & 1)) {
                fn_00404886(v4, a);
            }
            v5 = v4->fc;
            v4 = v5;
        } while (v4 != a->f1c);
    }
    fn_00401c2e(g_0049720c, g_0048fa48);
    v6 = a->f18;
    v7 = v6 | 0x4000000;
    a->f18 = v7;
    return v7;
}
