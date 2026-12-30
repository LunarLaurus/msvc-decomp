// 0x104939f9 MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
extern S1 *g_104cb000;
extern S2 *g_104cdbfc;
extern int g_104cdc00;
extern int g_104cdc04;
int fn_104939b4(void);

int fn_104939f9(int a)
{
    int v0;
    int v1;
    int v2;

    if (g_104cb000->f4->v2(a, (int)&g_104cdc04)) {
        v0 = g_104cdbfc->v2(a, (int)&g_104cdc00);
        if (!v0) {
            v1 = fn_104939b4();
            v2 = v1;
        } else {
            v2 = v0;
        }
        v2 = v2;
    } else {
        v1 = fn_104939b4();
        v2 = v1;
    }
    return v2;
}
