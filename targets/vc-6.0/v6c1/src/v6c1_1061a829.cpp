// 0x1061a829 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
S1 *fn_1061b01e(int);

int fn_1061a829(int a)
{
    int v65;
    int v76;
    S1 *v0;
    short v2;

    v0 = fn_1061b01e(a);
    if (!v0) {
        goto L1042d4d0;
    }
    v2 = ((unsigned int)v0->f1) & 7;
    if ((char)(((unsigned int)v0->f1) & 7) != 4) {
L1042d4d0:
        v76 = 0;
        goto out;
    }
    v65 = (v0->f10->f20 & 7);
    if (!((!((unsigned char)(v0->f10->f20 & 7) >= (unsigned char)v2)) || ((unsigned char)v65 > 6))) {
        v76 = 1;
    out:
        return v76;
    }
    goto L1042d4d0;
}
