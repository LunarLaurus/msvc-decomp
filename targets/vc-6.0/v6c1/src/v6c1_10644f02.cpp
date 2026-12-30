// 0x10644f02 MATCH flags=/O2 size=245
typedef struct S1 S1;
struct S1 { int fn_10615359(int, int, int); };
extern int g_10654858;
extern int g_1065485c;
extern int g_10654880;
extern int g_10654884;
extern int g_10654888;
extern int g_1065da1c;
extern unsigned char g_1065db69;
extern unsigned char g_1065dbb2;
extern int g_1065df20;
extern int g_1065df54;
extern unsigned char g_1065e54c;
extern unsigned char g_1065e54d;
extern int g_10669260;
extern unsigned char g_10669264;
extern int g_106696b4;
extern int g_10669914;
extern int g_10669a44;
extern int g_10669b74;
extern int g_10669b88;
int fn_10615a6a(void);
int fn_10617e70(void);
int fn_10624c74(int);
int fn_10634eef(int);
int fn_1064482e(int);

void fn_10644f02(void)
{
    if (g_10669260 != 0) {
        return;
    }
    if (g_10669264 == 0) {
        g_1065da1c |= 0x2000;
        if (g_1065e54d != 0) {
            return;
        }
        fn_1064482e(fn_10634eef(g_1065df20));
        ((S1 *)&g_10669a44)->fn_10615359(g_1065df54, (int)&g_10654888, (int)&g_10654858);
        ((S1 *)&g_10669914)->fn_10615359(g_1065df54, (int)&g_10654884, (int)&g_10654858);
        ((S1 *)&g_106696b4)->fn_10615359(g_1065df54, (int)&g_1065485c, (int)&g_10654858);
        if (g_1065db69 && (g_10669b88 == 0)) {
            ((S1 *)&g_10669b74)->fn_10615359(g_1065df54, (int)&g_10654880, (int)&g_10654858);
        }
        if (g_1065dbb2) {
            if (g_1065e54c != 0) {
                goto L10644fe5;
            }
            fn_10624c74(0);
        }
L10644fe5:
        fn_10617e70();
        fn_10615a6a();
        g_1065e54d = 1;
    }
}
