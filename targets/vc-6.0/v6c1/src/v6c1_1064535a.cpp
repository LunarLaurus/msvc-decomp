// 0x1064535a MATCH flags=/O2 size=80
typedef struct S1 S1;
struct S1 { int fn_10644a13(int); };
extern int g_1065deec;
extern int g_10669cb8;
extern S1 *g_1066c86c;
int fn_106424f2(int, int, int);
extern "C" __declspec(dllimport) S1 *fwrite(int, int, S1 *, int);

S1 *fn_1064535a(S1 *p1)
{
    int v2;
    S1 *v0;

    v2 = p1->fn_10644a13((int)&p1);
    v0 = fwrite(v2, 1, p1, g_10669cb8);
    g_1066c86c = v0;
    if (v0 != p1) {
        fn_106424f2(0x55, 0x158, g_1065deec);
    }
    return p1;
}
