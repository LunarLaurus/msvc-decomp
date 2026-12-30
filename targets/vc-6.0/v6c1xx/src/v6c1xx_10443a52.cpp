// 0x10443a52 OPEN flags=/O2 size=20
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char unk8; char f9; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; int f10; };
extern int g_104d15d0;
int fn_1043d9d2(S2 *, int);
char fn_1043d9e5(S2 *);
int fn_104b2f6e(S1 *, int);

void fn_10443a52(void)
{
    int v0;
    S1 *v1;
    S2 loc0;

    v0 = g_104d15d0;
    if (v0) {
        goto L104b2f16;
    }
L10443a62:
    return;
L104b2f16:
    fn_1043d9d2(&loc0, v0);
    if (!fn_1043d9e5(&loc0)) {
        goto L10443a62;
    }
L104b2f36:
    v1 = loc0.fc;
    if (v1->f9) {
        goto L104b2f57;
    }
    v1->f9 = 1;
    fn_104b2f6e(loc0.fc, loc0.f10);
L104b2f57:
    if (!fn_1043d9e5(&loc0)) {
        goto L10443a62;
    }
    goto L104b2f36;
}
