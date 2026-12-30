// 0x104439f2 OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; short unk8; char fa; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; int f10; };
extern int g_104d15cc;
int fn_1043d9d2(S2 *, int);
char fn_1043d9e5(S2 *);
int fn_1044c750(S1 *, int);

void fn_104439f2(void)
{
    int v0;
    S1 *v1;
    S2 loc0;

    v0 = g_104d15cc;
    if (v0) {
        goto L10443a02;
    }
L104439fe:
    return;
L10443a02:
    fn_1043d9d2(&loc0, v0);
    if (!fn_1043d9e5(&loc0)) {
        goto L104439fe;
    }
L10443a1e:
    v1 = loc0.fc;
    if (v1->fa) {
        goto L10443a3f;
    }
    v1->fa = 1;
    fn_1044c750(loc0.fc, loc0.f10);
L10443a3f:
    if (!fn_1043d9e5(&loc0)) {
        goto L104439fe;
    }
    goto L10443a1e;
}
