// 0x10644d55 OPEN flags=/O2 size=325
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_10620a8c(void); int fn_106449eb(void); };
struct S2 { char fn_106012ec(int); };
struct S3 { int fn_10618626(int, int); };
struct S4 { int fn_10617c5c(int); };
struct S5 { unsigned char f0; };
extern int g_1065da1c;
extern unsigned char g_1065db69;
extern int g_10669260;
extern unsigned char g_10669264;
extern int g_10669584;
extern int g_10669588;
extern int g_106696b4;
extern S5 *g_106696b8;
extern unsigned int g_106696bc;
extern unsigned char g_106696cc;
extern int g_106697d8;
extern int g_10669914;
extern int g_10669a38;
extern int g_10669b74;
extern int g_10669b88;
int fn_10644866(void);

void fn_10644d55(char p1)
{
    int v3;
    int v2;
    int v1;

    if (g_10669260 == 0) {
        if (g_10669264 != 0) {
            return;
        }
        fn_10644866();
        if (g_10669a38) {
            ((S1 *)&g_10669914)->fn_106449eb();
        } else {
            ((S1 *)&g_10669914)->fn_10620a8c();
        }
        if (v2 = g_10669588 - (v1 = g_10669584)) {
            if (g_106696cc &= ((S2 *)&g_106696b4)->fn_106012ec(v2 + 1) & 1) {
                ((S3 *)&g_106696b4)->fn_10618626(v1, v2);
            }
            g_10669588 = g_10669584;
        }
        if ((int)(g_106696b8 + 2) <= (g_106696bc + g_106696b4)) {
            goto L10644e01;
        }
        if (v3 = ((S4 *)&g_106696b4)->fn_10617c5c(2)) {
L10644e01:
            v3 = 1;
        }
        g_106696cc &= v3 & 1;
        if (g_106696cc) {
            g_106696b8->f0 = 0xf;
            g_106696b8++;
        }
        if (g_106697d8) {
            ((S1 *)&g_106696b4)->fn_106449eb();
        } else {
            ((S1 *)&g_106696b4)->fn_10620a8c();
        }
        if (g_1065db69) {
            if (g_10669b88) {
                if (p1 != 0) {
                    goto L10644e8c;
                }
                ((S1 *)&g_10669b74)->fn_10620a8c();
                g_1065da1c &= -0x2001;
                return;
            }
            ((S1 *)&g_10669b74)->fn_106449eb();
        }
L10644e8c:
        g_1065da1c &= -0x2001;
    }
}
