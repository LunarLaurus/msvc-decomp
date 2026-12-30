// 0x1044a3a4 OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; char unk1; short unk2; char unk4; char f5; short unk6; int unk8; int unkc; int f10; };
int fn_1040137b(int);
int fn_104014d0(int);

int fn_1044a3a4(S1 *a)
{
    char v0;

    v0 = a->f0;
    if (v0 == 7) {
        goto L1047bfc2;
    }
    if (v0 == 8) {
        goto L1047bfc2;
    }
L1044a3bb:
    if (a->f0 == 9) {
        goto L1047bfde;
    }
    if ((a->f5 & 4)) {
        goto L1047bfe5;
    }
    return fn_1040137b(a->f10);
L1047bfc2:
    if (fn_1040137b(a->f10) != 4) {
        goto L1044a3bb;
    }
    return 0xffff;
L1047bfde:
    return 0xffff;
L1047bfe5:
    return fn_1040137b(fn_104014d0(a->f10));
}
