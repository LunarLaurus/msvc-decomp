// 0x1048cacc MATCH flags=/O2 size=81
struct S1;
struct S2;
struct S1 { int unk4; int f8; int fc; int f10; virtual void v0(void); virtual void v1(void); virtual int v2(void); char fn_1048cacc(int a); };
struct S2 { int unk0; int unk4; int f8; int fc; int f10; };
extern int g_104d2800;
extern S2 *g_104e34e4[];
int fn_1040cb7b(S2 *);

char S1::fn_1048cacc(int a)
{
    S2 *v1;
    int v2;

    this->v2();
    v2 = g_104d2800;
    if (v2) {
        v1 = g_104e34e4[v2];
        this->f8 = v1->f8;
        this->fc = v1->fc;
        this->f10 = v1->f10;
        fn_1040cb7b(g_104e34e4[g_104d2800]);
    }
    g_104d2800 -= 1;
    return 1;
}
