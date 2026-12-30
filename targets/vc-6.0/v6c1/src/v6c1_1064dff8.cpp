// 0x1064dff8 MATCH flags=/O2 size=119
struct S1;
struct S1 { char unk0; char f1; short unk2; int unk4; int f8; };
extern int g_1065d9b4;
extern S1 *g_1065d9b8;
extern int g_106681d8;
int fn_1064dc47(void);
int fn_1063891b(S1 *);
int fn_1060ac25(int);
S1 *fn_1061c9b1(S1 *);
int fn_10617919(int);
int fn_1061cb8c(S1 *, int);
int fn_10618384(int);

int fn_1064dff8(void)
{
    S1 *v0;
    int v1;

    fn_1064dc47();
    g_1065d9b8->f8 = fn_1060ac25(fn_1063891b(g_1065d9b8));
    g_1065d9b8 = fn_1061c9b1(g_1065d9b8);
    fn_1061cb8c(g_1065d9b8, fn_10617919(g_106681d8));
    v0 = g_1065d9b8;
    v0->f1 &= -3;
    fn_10618384((int)g_1065d9b8 + 8);
    v1 = g_1065d9b4;
    g_1065d9b8->f8 = v1;
    return v1;
}
