// 0x1048c52e OPEN flags=/O2 size=325
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_10443f3c(void); int fn_1048c224(void); };
struct S2 { char fn_10401169(int); };
struct S3 { int fn_1042e28a(int, int); };
struct S4 { int fn_1042e302(int); };
struct S5 { unsigned char f0; };
extern int g_104d1bcc;
extern unsigned char g_104d1d19;
extern int g_104de334;
extern unsigned char g_104de338;
extern int g_104de658;
extern int g_104de65c;
extern int g_104de788;
extern S5 *g_104de78c;
extern int g_104de790;
extern unsigned char g_104de7a0;
extern int g_104de8ac;
extern int g_104de9e8;
extern int g_104deb0c;
extern int g_104dec48;
extern int g_104dec5c;
int fn_1048c09f(void);

void fn_1048c52e(char p1)
{
    int v1;
    int v2;
    int v3;

    if ((g_104de334 != 0) || (g_104de338 != 0)) {
        return;
    }
    fn_1048c09f();
    if (!g_104deb0c) {
        ((S1 *)&g_104de9e8)->fn_10443f3c();
        goto L1048c564;
    }
    ((S1 *)&g_104de9e8)->fn_1048c224();
L1048c564:
    if (v2 = g_104de65c - (v1 = g_104de658)) {
        g_104de7a0 &= 1 & ((S2 *)&g_104de788)->fn_10401169(1 + v2);
        if (g_104de7a0) {
            ((S3 *)&g_104de788)->fn_1042e28a(v1, v2);
        }
        g_104de65c = g_104de658;
    }
    if (!(((unsigned int)(g_104de78c + 2) > (g_104de788 + g_104de790)) && !(v3 = ((S4 *)&g_104de788)->fn_1042e302(2)))) {
        v3 = 1;
    }
    g_104de7a0 &= v3 & 1;
    if (g_104de7a0) {
        g_104de78c->f0 = 0xf;
        g_104de78c++;
    }
    if (!g_104de8ac) {
        ((S1 *)&g_104de788)->fn_10443f3c();
        goto L1048c618;
    }
    ((S1 *)&g_104de788)->fn_1048c224();
L1048c618:
    if (g_104d1d19) {
        if (g_104dec5c) {
            if (p1 == 0) {
                ((S1 *)&g_104dec48)->fn_10443f3c();
            }
            g_104d1bcc &= -0x2001;
            return;
        }
        ((S1 *)&g_104dec48)->fn_1048c224();
    }
    g_104d1bcc &= -0x2001;
}
