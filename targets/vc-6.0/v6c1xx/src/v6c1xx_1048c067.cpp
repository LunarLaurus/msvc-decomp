// 0x1048c067 MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S3;
struct S1 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
extern S1 *g_104d27f0;
extern int g_104d27f4;
extern int g_104d27f8;
extern S2 *g_104e62ec;
int fn_1048c025(void);

int fn_1048c067(int a)
{
    int v0;
    int v1;
    int v2;

    if (g_104e62ec->f4->v2(a, (int)&g_104d27f8)) {
        v0 = g_104d27f0->v2(a, (int)&g_104d27f4);
        if (!v0) {
            v1 = fn_1048c025();
            v2 = v1;
        } else {
            v2 = v0;
        }
        v2 = v2;
    } else {
        v1 = fn_1048c025();
        v2 = v1;
    }
    return v2;
}
