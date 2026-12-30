// 0x10645505 MATCH flags=/O2 size=81
struct S1;
struct S2;
struct S1 { int unk4; int f8; int fc; int f10; virtual void v0(void); virtual void v1(void); virtual int v2(void); char fn_10645505(int a); };
struct S2 { int unk0; int unk4; int f8; int fc; int f10; };
extern int g_1065e550;
extern S2 *g_1066c9a8[];
int fn_106179dd(S2 *);

char S1::fn_10645505(int a)
{
    S2 *v1;
    int v2;

    this->v2();
    v2 = g_1065e550;
    if (v2) {
        v1 = g_1066c9a8[v2];
        this->f8 = v1->f8;
        this->fc = v1->fc;
        this->f10 = v1->f10;
        fn_106179dd(g_1066c9a8[g_1065e550]);
        v2 = g_1065e550;
    } else {
    }
    g_1065e550 = v2 - 1;
    return 1;
}
