// 0x1064d7a3 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int); };
extern S1 *g_1065c068;
extern int g_1065e99c;
extern int g_1065efc8;
int fn_106460be(int, int);

int fn_1064d7a3(void)
{
    int v0;

    v0 = g_1065e99c;
    if (v0) {
        if (!g_1065c068->f10->v6(v0)) {
            fn_106460be(0x1d7, (int)&g_1065efc8);
            return 0;
        }
        return 1;
    } else {
        return 1;
    }
}
