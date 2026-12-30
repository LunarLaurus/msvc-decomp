// 0x10647301 MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int, int); };
extern S1 *g_1065c068;
extern S2 *g_1065f94c;
extern int g_1065f950;
extern int g_1065f954;
int fn_106472bc(void);

int fn_10647301(int a)
{
    int v0;
    int v1;
    int v2;

    if (g_1065c068->f4->v2(a, (int)&g_1065f954)) {
        v0 = g_1065f94c->v2(a, (int)&g_1065f950);
        if (!v0) {
            v1 = fn_106472bc();
            v2 = v1;
        } else {
            v2 = v0;
        }
        v2 = v2;
    } else {
        v1 = fn_106472bc();
        v2 = v1;
    }
    return v2;
}
