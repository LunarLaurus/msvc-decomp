// 0x104b4174 OPEN flags=/O2 size=376
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int f4; };
struct S4 { int fn_10406e9b(S1 *, int, int, int); };
struct S5 { S7 *f0; int fn_1049b647(S1 *); };
struct S6 { int f0; };
struct S7 { int unk0; int unk4; int unk8; unsigned int fc; };
extern int g_104cc4c0;
extern S4 *g_104cc528;
extern int g_104cc618;
extern int g_104cc634;
extern int g_104cd14c;
extern S5 *g_104cd5bc;
int fn_10403296(int, int);
S3 *fn_10403fc2(int);
int fn_104046f3(int);
int fn_104048df(int, S2 *, S3 *);
int fn_10405241(S2 *, int);
int fn_10405c6d(int);
int fn_10410187(int, int, int);
int fn_10411b98(int);
int fn_10412ff1(int, int, S3 *);
int fn_104165db(void);
int fn_104183d9(int);
int fn_10418eb3(int);
int fn_1041979e(int, int, int);
int fn_1041a2d8(int, int);
S2 *fn_1042194d(int);
int fn_1043eb7a(S1 *);
int fn_1043ec32(int, int, S1 *);
int fn_10447af0(int, int);
int fn_10450717(S2 *, int, int, int);

int fn_104b4174(S1 *p1)
{
    int v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S2 *v9 = fn_1042194d(0);

    v1 = fn_10411b98(g_104cc618);
    v2 = fn_104046f3(0x1d);
    v3 = fn_104046f3(0x1e);
    fn_1041979e(fn_10412ff1(0x31, v1, fn_10403fc2(2)), v2, 0);
    (v4 = fn_10403fc2(fn_10418eb3(g_104cc4c0)))->f4 = g_104cc4c0;
    v6 = fn_1041a2d8(v5 = fn_104048df(0x46, v9, v4), 0);
    v7 = fn_10410187(0x3d, g_104cc4c0, v5);
    if (g_104cd14c) {
        if (!g_104cd5bc->f0->fc) {
            goto L104b4246;
        }
        g_104cd5bc->fn_1049b647(p1);
    }
L104b4246:
    fn_104183d9(fn_10450717(v9, p1->f20->f0, v7, v9->f4));
    fn_104183d9((v8 = g_104cc528->fn_10406e9b(p1, g_104cc634, 0x82, 0)) ? fn_1043ec32(v8, v6, p1) : fn_10447af0(v6, 1));
    fn_10403296(0x3a, v3);
    fn_10405c6d(v2);
    fn_1043eb7a(p1);
    fn_10405c6d(v3);
    fn_104165db();
    return fn_10405241(v9, 2);
}
