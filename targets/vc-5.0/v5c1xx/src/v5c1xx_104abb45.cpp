// 0x104abb45 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int f0; };
int fn_104abb45(int);

int fn_104abb45(S1 *a)
{
    char v0;

    v0 = a->f0;
    if (v0 == 8) {
        goto L104abb68;
    }
    if (v0 != 0x18) {
        goto L104abb65;
    }
    if (fn_104abb45(a->f10->f0)) {
        goto L104abb68;
    }
L104abb65:
    return 0;
L104abb68:
    return 1;
}
