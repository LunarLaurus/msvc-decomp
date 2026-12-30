// 0x10705cfb OPEN flags=/O2 /Gr /Ow /Zp1 size=201
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; S2 *f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; };
extern int g_1079f0a8;
extern int g_1079f0b0;
extern int g_1079f0b4;
extern int g_1079f0c4;
extern int g_1079f0d4;
extern int g_1079f0dc;
int fn_10702a4a(int);
int fn_10702ac8(int, int);
int fn_10705e94(S3 *, S1 *);
int fn_10702b67(int, int);

int fn_10705cfb(S1 *a)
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
    g_1079f0a8 = a->f28;
    g_1079f0d4 = v0;
    g_1079f0b4 = a->f34;
    g_1079f0dc = a->f38;
    fn_10702a4a(v0);
    fn_10702a4a(g_1079f0a8);
    fn_10702a4a(g_1079f0b4);
    fn_10702a4a(g_1079f0dc);
    fn_10702a4a(a->f2c);
    v1 = a->f30;
    fn_10702a4a(v1);
    fn_10702a4a(a->f3c);
    fn_10702a4a(a->f40);
    if (!a->f0) {
        fn_10702ac8(v1, g_1079f0c4);
    }
    v2 = a->f20;
    v3 = v2->fc;
    if (v3 != a->f1c) {
        v4 = v3;
        do {
            if ((v4->f9 & 1)) {
                fn_10705e94(v4, a);
            }
            v5 = v4->fc;
            v4 = v5;
        } while (v4 != a->f1c);
    }
    fn_10702b67(g_1079f0b4, g_1079f0b0);
    v6 = a->f18;
    v7 = v6 | 0x4000000;
    a->f18 = v7;
    return v7;
}
