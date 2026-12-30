// 0x1064c0e5 MATCH flags=/O2 size=52
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(int); };
extern int g_1065d9b0;
extern int g_1065dbb3;
extern S1 *g_1066eaf0;
int fn_1064244b(int, int);

char fn_1064c0e5(void)
{
    int v0;

    v0 = g_1065d9b0;
    if (v0) {
        if (!g_1066eaf0->f10->v6(v0)) {
            fn_1064244b(0x1d7, (int)&g_1065dbb3);
            return 0;
        }
        return 1;
    } else {
        return 1;
    }
}
