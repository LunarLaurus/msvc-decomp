// 0x10647728 OPEN flags=/O2 size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10647416(int, int); };
struct S2 { int fn_10611ec8(int, int, int); };
extern int g_10653ec0;
extern int g_10654038;
extern int g_10654c88;
extern int g_10654df0;
extern int g_10654f28;
extern int g_1065ede4;
extern int g_1065ef38;
extern int g_1065ef3c;
extern int g_1065efc4;
extern int g_1065f394;
extern int g_1065f958;
extern int g_106629f8;
extern int g_1066361c;
extern int g_10664abc;
extern int g_10664ac0;
int fn_10624da5(int);
int fn_10642429(void);
int fn_10647301(int);
int fn_106476d4(void);

void fn_10647728(void)
{
    int v1;

    if (g_10654f28 != 0) {
        return;
    }
    if (g_10654c88 == 0) {
        g_1065ede4 |= 0x2000;
        fn_10647301(v1 = fn_106476d4());
        ((S1 *)&g_10653ec0)->fn_10647416(v1, (int)&g_10664ac0);
        ((S1 *)&g_10654df0)->fn_10647416(v1, (int)&g_1066361c);
        if (g_1065ef38) {
            if (!g_1065ef3c) {
                ((S2 *)&g_10654038)->fn_10611ec8(g_1065f394, (int)&g_10664abc, (int)&g_106629f8);
                goto L106477a4;
            }
            ((S1 *)&g_10654038)->fn_10647416(v1, (int)&g_10664abc);
        }
L106477a4:
        if (g_1065efc4 && (g_1065f958 == 0)) {
            fn_10624da5(0);
        }
        fn_10642429();
    }
}
