// 0x104301db MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int fc; int f10; };
struct S2 { int fn_10430158(void); };
extern char g_104d13c4;
extern int g_104d4700;
extern int g_104dcb88;
int fn_104052e8(int);

int fn_104301db(S1 *p1)
{
    S2 *v0;
    int v1;

    p1->f1 |= 2;
    if (g_104d13c4 != 0) {
        v0 = (S2 *)&g_104dcb88;
        goto L104301fc;
    }
    v0 = (S2 *)&g_104d4700;
L104301fc:
    v1 = fn_104052e8(v0->fn_10430158());
    p1->fc = v1;
    p1->f10 = 0;
    return v1;
}
