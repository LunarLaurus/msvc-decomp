// 0x1044a07e OPEN flags=/O2 size=236
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int fn_10427135(void); };
extern int g_104bc024;
extern int g_104bc054;
extern int g_104bc058;
extern unsigned char g_104d2078;
extern int g_104d20a4;
extern int g_104d2408;
extern int g_104d240c;
extern int g_104d2410;
extern int g_104d2414;
extern int g_104d2418;
extern int g_104de788;
extern int g_104de79c;
extern int g_104de9e8;
extern int g_104de9fc;
extern int g_104dec48;
extern int g_104dec5c;
extern int g_104ded8c;
extern int g_104e2814;
extern int g_104e33a8;
int fn_104011d8(int);
int fn_1043fc1c(int, int, int);
int fn_10488d3b(int, int, int);
int fn_1048c971(int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fseek(int, int, int);
extern "C" __declspec(dllimport) int rewind(int);

void fn_1044a07e(int p1)
{
    int v1;
    int v0 = fseek(g_104ded8c, 0x3f4 + g_104d2410 + g_104d2408, 0);

    g_104e33a8 = v0;
    if (v0 != 0) {
        fn_10488d3b(0x56, 0x158, g_104d20a4);
    }
    if (!g_104d2078) {
        fn_1048c971(p1);
        return;
    }
    g_104e2814 = fn_104011d8(0x8000);
    ((S1 *)&g_104de9e8)->fn_10427135();
    fflush(g_104de9fc);
    rewind(g_104de9fc);
    fn_1043fc1c(g_104ded8c, g_104de9fc, g_104d240c);
    ((S1 *)&g_104de788)->fn_10427135();
    fflush(g_104de79c);
    rewind(g_104de79c);
    fn_1043fc1c(g_104ded8c, g_104de79c, g_104d2414);
    if ((char)p1 != 0) {
        ((S1 *)&g_104dec48)->fn_10427135();
        fflush(g_104dec5c);
        rewind(g_104dec5c);
        fn_1043fc1c(g_104ded8c, g_104dec5c, g_104d2418);
        return;
    }
    if (g_104d2418 != 0) {
        g_104e33a8 = v1 = fseek(g_104ded8c, g_104d2418, 1);
        if (!v1) {
            return;
        }
        fn_10488d3b(0x56, 0x158, g_104d20a4);
    }
}
