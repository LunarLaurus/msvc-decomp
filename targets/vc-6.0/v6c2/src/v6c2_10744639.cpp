// 0x10744639 OPEN flags=/O2 /Gr /Ow size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_107ae1f0;
unsigned int fn_10702317(int, int);

int fn_10744639(S1 *a)
{
    int v76;
    if (!(((unsigned int)(1 << a->f8)) & 6)) {
        goto L10744663;
    }
    if (!(fn_10702317(g_107ae1f0, a->f14->f1c))) {
L10744663:
        v76 = 0;
    } else {
        v76 = 1;
    }
out:
    return v76;
}
