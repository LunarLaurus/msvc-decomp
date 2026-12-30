// 0x10647999 MATCH flags=/O2 size=251
typedef struct S1 S1;
struct S1 { int fn_10611ec8(int, int, int); };
extern int g_10653ec0;
extern int g_10654038;
extern int g_1065404c;
extern int g_10654b40;
extern int g_10654c88;
extern int g_10654df0;
extern int g_10654f28;
extern int g_1065ede4;
extern int g_1065ef38;
extern int g_1065efc4;
extern int g_1065f354;
extern int g_1065f394;
extern int g_1065f958;
extern int g_1065f95c;
extern int g_106629f8;
extern int g_1066361c;
extern int g_10664abc;
extern int g_10664ac0;
extern int g_10664ac4;
int fn_106121b1(void);
int fn_106159d1(void);
int fn_10624da5(int);
int fn_1064166d(int);
int fn_10647301(int);

void fn_10647999(void)
{
    int v0;

    if (g_10654f28 != 0) {
        return;
    }
    if (g_10654c88 == 0) {
        g_1065ede4 |= 0x2000;
        if (g_1065f95c != 0) {
            return;
        }
        fn_10647301(fn_1064166d(g_1065f354));
        ((S1 *)&g_10654b40)->fn_10611ec8(g_1065f394, (int)&g_10664ac4, v0 = (int)&g_106629f8);
        ((S1 *)&g_10653ec0)->fn_10611ec8(g_1065f394, (int)&g_10664ac0, v0);
        ((S1 *)&g_10654df0)->fn_10611ec8(g_1065f394, (int)&g_1066361c, v0);
        if (g_1065ef38 && (g_1065404c == 0)) {
            ((S1 *)&g_10654038)->fn_10611ec8(g_1065f394, (int)&g_10664abc, (int)&g_106629f8);
        }
        if (g_1065efc4) {
            if (g_1065f958 != 0) {
                goto L10647a7f;
            }
            fn_10624da5(0);
        }
L10647a7f:
        fn_106121b1();
        fn_106159d1();
        g_1065f95c = 1;
    }
}
