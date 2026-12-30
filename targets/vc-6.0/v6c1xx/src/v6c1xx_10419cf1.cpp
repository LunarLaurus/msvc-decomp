// 0x10419cf1 OPEN flags=/O2 size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *fn_10408715(int); };
struct S2 { int f0; };
struct S3 { S4 *f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual S1 *vf3(int, int); };
extern S3 *g_104d1534;
extern int g_104d1620;
extern unsigned int g_104d1644;
int fn_10412043(int, int, int);
int fn_10428d1d(int, int);
int fn_1042c34c(int, int);

void fn_10419cf1(int p1, char p2)
{
    S3 *v5;
    int v4;
    S1 *v1;
    S2 *v2;
    S1 *v3;
    int v6;

    if (!(v1 = (v5 = g_104d1534)->f0->vf3(p2 != 0 ? g_104d1644 : g_104d1620, 1)) || !(v2 = v1->fn_10408715(1))) {
        goto L10419d50;
    }
    do {
        v6 = v2->f0;
L10419d28:
        fn_1042c34c(fn_10428d1d(v6, 0), fn_10412043(0, p1, 2));
        return;
L10419d50:
        if (!(v3 = g_104d1534->f0->vf3(v4 = g_104d1620, 1))) {
            v6 = 0;
            goto L10419d28;
        }
    } while ((v2 = v3->fn_10408715(1)) != 0);
    v6 = 0;
    goto L10419d28;
}
