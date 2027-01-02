// 0x10758a3e OPEN flags=/O2 /Gr /Ow size=495
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x10758be8 is the counterpart of two places in the object
// DISTANCE order=110 size=177 slots=0 regs_local=0 regs_eval=0 bytes=176
// obj_start in the debug symbols of a later release of this program.
typedef void (*FA)(int);
typedef void (*FB)(int, int);
typedef void (*FC)(char *);
typedef void (*FD)(char *, int);
typedef void (*FE)(char *, char *);
typedef void (*FF)(int, char *);
typedef void (*FG)(short);
void fn_107010e6(int);
extern FA g_10799304;
void fn_10753708(int);
extern FA g_107992e0;
void fn_10753763(int);
extern FA g_107992c4;
void fn_1073e8de(int);
extern FA g_10799310;
void fn_1073ea5e(int);
extern FA g_107992d8;
void fn_107405ad(int);
void fn_107010e6(int, int);
extern FB g_1079932c;
void fn_10756a5e(int, int);
extern FB g_107992b8;
void fn_10740d22(int, int);
extern FB g_107992a4;
void fn_10740e0a(int, int);
extern FB g_10799320;
void fn_107593ae(int, int);
void fn_107010e6(char *);
extern FC g_10799298;
void fn_10740c30(char *);
extern FC g_10799328;
void fn_107010e6(char *, int);
extern FD g_10799308;
void fn_107805e0(char *, int);
extern FD g_10799330;
void fn_10741938(char *, int);
extern FD g_10799314;
void fn_1073ebe3(char *, int);
extern FD g_1079930c;
void fn_1073616c(char *, int);
extern FD g_107992fc;
void fn_10753930(char *, int);
void fn_107010e6(char *, char *);
extern FE g_107992dc;
void fn_107535fc(char *, char *);
void fn_107010e6(int, char *);
extern FF g_107992b4;
void fn_1075360e(int, char *);
void fn_107010e6(short);
extern FG g_107992a0;
void fn_10758fc9(short);
extern FG g_107992d0;
void fn_1073e362(short);
void fn_1077d6fe(short);
extern FG g_10799318;
void fn_1075057f(short);
void fn_1077d701(short);
extern FG g_107992a8;
void fn_10741314(short);
void fn_1077d801(short);
extern int g_107ac08c, g_107ac2fc, g_107ac134, g_107ac300, g_107ac304, g_107ac308, g_107ac314, g_107ac008, g_107ac00c, g_107ac128;
extern char *g_107ac02c;
extern char *g_10799324;
char *fn_10758c2d();
void fn_10758c40(int, char *);
void fn_107934a3();
void fn_10758c78();
__declspec(nothrow) int __cdecl fn_107568da(...);

void fn_10758a3e()
{
    g_10799324 = "FLAT";
    if (!g_107ac08c)
        g_10799324 = "DGROUP";
    if (g_107ac02c && g_107ac2fc) {
        g_10799304 = fn_10753708;
        g_107992e0 = fn_10753763;
        g_1079932c = fn_10756a5e;
    } else {
        g_10799304 = fn_107010e6;
        g_107992e0 = fn_107010e6;
        g_1079932c = fn_107010e6;
    }
    if (g_107ac02c) {
        if (g_107ac134) {
            g_107992c4 = fn_1073e8de;
            g_10799310 = fn_1073ea5e;
            g_107992d0 = fn_1073e362;
            g_10799298 = fn_10740c30;
            g_10799328 = fn_10740c30;
            g_107992d8 = fn_107405ad;
            if (g_107ac2fc || g_107ac300) {
                g_107992dc = fn_107535fc;
                g_107992b4 = fn_1075360e;
            } else {
                g_107992dc = fn_107010e6;
                g_107992b4 = fn_107010e6;
            }
            g_107992b8 = fn_10740d22;
            g_107992a4 = fn_10740e0a;
            g_10799308 = fn_107805e0;
            g_10799330 = fn_10741938;
            g_10799314 = fn_1073ebe3;
            g_1079930c = fn_1073616c;
            g_107992fc = fn_10753930;
            g_10799320 = fn_107593ae;
            g_10799318 = fn_1075057f;
            g_107992a0 = fn_10758fc9;
            g_107992a8 = fn_10741314;
        }
    } else {
        g_107992c4 = fn_107010e6;
        g_10799310 = fn_107010e6;
        g_107992d0 = fn_1077d6fe;
        g_10799298 = fn_107010e6;
        g_10799328 = fn_107010e6;
        g_107992d8 = fn_107010e6;
        g_10799308 = fn_107010e6;
        g_10799330 = fn_107010e6;
        g_10799314 = fn_107010e6;
        g_1079930c = fn_107010e6;
        g_107992fc = fn_107010e6;
        g_107992dc = fn_107010e6;
        g_107992b4 = fn_107010e6;
        g_107992b8 = fn_107010e6;
        g_107992a4 = fn_107010e6;
        g_10799320 = fn_107010e6;
        g_10799318 = fn_1077d701;
        g_107992a0 = fn_107010e6;
        g_107992a8 = fn_1077d801;
        return;
    }
    if (g_107ac304) {
        char *name = fn_10758c2d();
        if (name)
            fn_10758c40(4, name);
        if (!g_107ac308 && !g_107ac314)
            fn_10758c40(4, "OLDNAMES");
    }
    if (g_107ac008 || g_107ac00c) {
        fn_10758c40(10, "-editandcontinue");
        if (g_107ac00c)
            fn_107934a3();
    }
    if (g_107ac128)
        fn_10758c40(10, "-incremental:no");
    if (g_107ac134)
        fn_10758c78();
    if (g_107ac2fc)
        fn_107568da();
}
