// 0x10641790 MATCH flags=/O2 size=364
typedef struct S1 S1;
struct S1 { int fn_10617b24(void); };
extern int g_10652038;
extern int g_1065206c;
extern int g_10652070;
extern unsigned char g_1065dec4;
extern int g_1065deec;
extern int g_1065e158;
extern int g_1065e15c;
extern int g_1065e160;
extern int g_1065e164;
extern int g_1065e168;
extern int g_106696b4;
extern int g_106696c8;
extern int g_10669914;
extern int g_10669928;
extern int g_10669b74;
extern int g_10669b88;
extern int g_10669cb8;
extern int g_1066bce0;
extern int g_1066c86c;
int fn_10604615(int);
int fn_106414d1(int, int, int);
int fn_106424f2(int, unsigned int, int);
int fn_106453aa(int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int fseek(int, int, int);
extern "C" __declspec(dllimport) int rewind(int);

void fn_10641790(int p1)
{
    int v1;

    if (g_1066c86c = fseek(g_10669cb8, g_1065e160 + g_1065e158 + 0x3ec, 0)) {
        fn_106424f2(0x56, 0x158, g_1065deec);
    }
    if (g_1065dec4 == 0) {
        fn_106453aa(p1);
        return;
    }
    g_1066bce0 = fn_10604615(0x8000);
    ((S1 *)&g_10669914)->fn_10617b24();
    fflush(g_10669928);
    rewind(g_10669928);
    fn_106414d1(g_10669cb8, g_10669928, g_1065e15c);
    ((S1 *)&g_106696b4)->fn_10617b24();
    fflush(g_106696c8);
    rewind(g_106696c8);
    fn_106414d1(g_10669cb8, g_106696c8, g_1065e164);
    if ((char)p1) {
        ((S1 *)&g_10669b74)->fn_10617b24();
        fflush(g_10669b88);
        rewind(g_10669b88);
        fn_106414d1(g_10669cb8, g_10669b88, g_1065e168);
    } else if (g_1065e168) {
        g_1066c86c = v1 = fseek(g_10669cb8, g_1065e168, 1);
        if (v1) {
            fn_106424f2(0x56, 0x158, g_1065deec);
        }
    }
}
