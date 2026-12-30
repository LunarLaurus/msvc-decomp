// 0x10618f2a OPEN flags=/O2 size=91
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; };
extern char g_106691b9;
extern char g_10669264;
extern S1 *g_10669304;
int fn_106268f1(int);
int fn_1061880c(int, int);
int fn_10617ea7(int, int);

void fn_10618f2a(void)
{
    S1 *v1;

    if (g_10669264) {
        goto L10429d23;
    }
    v1 = g_10669304;
    if (!v1) {
        goto L10429d23;
    }
    do {
        if (g_106691b9 == v1->f4) {
            goto L10429d24;
        }
L10429d23:
        return;
L10429d24:
        fn_106268f1((int)&g_10669304);
        fn_10617ea7(0x2b, fn_1061880c(*(int *)((char *)g_10669304 + 4), 0));
        fn_106268f1((int)&g_10669304);
        v1 = g_10669304;
    } while (v1);
    goto L10429d23;
}
