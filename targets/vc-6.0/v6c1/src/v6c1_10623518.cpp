// 0x10623518 OPEN flags=/O2 size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; S2 *f4; int fn_106010c4(void); };

int fn_10623518(S1 *a)
{
    S2 *v3;

    if ((a->f0 & 0x1f) == 7) {
        goto L1064ef24;
    }
    if ((a->f0 & 0x1f) == 8) {
        goto L1064ef24;
    }
L10623531:
    if ((a->f0 & 0x1f) == 9) {
        goto L1064ef3c;
    }
    v3 = a->f14;
    if (!((a->f4 & 4))) {
L1062354b:
        return v3->fn_106010c4();
L1064ef24:
        if (a->f14->fn_106010c4() != 4) {
            goto L10623531;
        }
        return 0xffff;
L1064ef3c:
        return 0xffff;
    }
    v3 = v3->f4;
    goto L1062354b;
}
