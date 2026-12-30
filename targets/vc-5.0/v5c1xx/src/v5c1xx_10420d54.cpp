// 0x10420d54 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { char f0; char unk1; short unk2; int f4; };
int fn_10420dbc(S1 *, S2 *);

int fn_10420d54(S1 *a, S2 *b)
{
    if (b->f4) {
        goto L10420d64;
    }
    if ((b->f0 & (-0x80))) {
        goto L10420d73;
    }
L10420d64:
    return fn_10420dbc(a, b);
L10420d73:
    a->f0 = 0x58;
    return (int)a + 1;
}
