// 0x1061ce98 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int f4; int f8; };
struct S2 { char f0; char unk1; short unk2; int f4; };
extern int g_10654c88;
extern int g_1065e4d8;
int fn_106057b3(S1 *);
int fn_106460be(int, int);
int fn_1060865b(int, int);
S2 *fn_10609993(int);

S2 *fn_1061ce98(S1 *a)
{
    int v0;
    S2 *v1;

    v0 = fn_106057b3(a);
    if (!v0) {
        goto L10636b95;
    }
L1061ceb1:
    v1 = fn_10609993(v0);
    v1->f4 = g_1065e4d8;
    v1->f0 = 0x65;
    return v1;
L10636b95:
    if (g_10654c88) {
        goto L10636bbe;
    }
    if (!(a->f1 & 4)) {
        goto L10636bc3;
    }
    if (a->f4) {
        goto L10636bc3;
    }
    fn_106460be(0x1b, a->f8);
L10636bb6:
    goto L1061ceb1;
L10636bbe:
    return 0;
L10636bc3:
    fn_1060865b(1, 0x22);
    goto L10636bb6;
}
