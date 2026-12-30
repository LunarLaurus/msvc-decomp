// 0x1042d4b4 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
S1 *fn_1042d4e5(int);

int fn_1042d4b4(int a)
{
    int v76;
    S1 *v0;

    v0 = fn_1042d4e5(a);
    if (!v0) {
        goto L1042d4d0;
    }
    if ((char)(((unsigned int)v0->f1) & 7) != 4) {
L1042d4d0:
        v76 = 0;
        goto out;
    }
    if (!((!((unsigned char)(v0->f10->f20 & 7) >= (unsigned char)(((unsigned int)v0->f1) & 7))) || ((unsigned char)(v0->f10->f20 & 7) > 6))) {
        v76 = 1;
    out:
        return v76;
    }
    goto L1042d4d0;
}
