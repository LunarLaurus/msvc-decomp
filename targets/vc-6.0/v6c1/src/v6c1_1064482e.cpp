// 0x1064482e MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S3;
struct S1 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
extern S1 *g_1065e540;
extern int g_1065e544;
extern int g_1065e548;
extern S2 *g_1066eaf0;
int fn_106447ec(void);

int fn_1064482e(int a)
{
    int v0;
    int v1;
    int v2;

    if (g_1066eaf0->f4->v2(a, (int)&g_1065e548)) {
        v0 = g_1065e540->v2(a, (int)&g_1065e544);
        if (!v0) {
            v1 = fn_106447ec();
            v2 = v1;
        } else {
            v2 = v0;
        }
        v2 = v2;
    } else {
        v1 = fn_106447ec();
        v2 = v1;
    }
    return v2;
}
