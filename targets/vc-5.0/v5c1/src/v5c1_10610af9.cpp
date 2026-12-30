// 0x10610af9 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(void); };
struct S2 { int fn_10610b5c(void); };
extern unsigned char g_10654c7c;
extern int g_10654c88;
extern unsigned char g_1065508c;
extern S1 *g_1065e3cc;
extern int g_1065e3e0;
extern S2 *g_1065e4f4;
extern unsigned char g_1065eddc;
extern unsigned short g_1065f388;
int fn_1060f8cd(int, int);
int fn_10646223(int);

void fn_10610af9(void)
{
    char v0;

    g_1065e3cc->vf3();
    if (g_1065508c >= 249) {
        fn_10646223(0x3d);
    }
    v0 = g_1065508c++;
    g_1065f388++;
    g_10654c7c = v0 + 1;
    if (g_1065e3e0 != 4) {
        if (!(g_1065eddc & 0x20)) {
            g_1065e4f4->fn_10610b5c();
        }
        if (g_10654c88 != 0) {
            return;
        }
        fn_1060f8cd(0x53, 0);
    }
}
