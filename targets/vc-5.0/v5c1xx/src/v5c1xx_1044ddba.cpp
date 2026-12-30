// 0x1044ddba OPEN flags=/O2 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_1044ddba(void); };
struct S2 { int unk0; S2 *f4; char f8; };

S2 *S1::fn_1044ddba(void)
{
    S2 *v3;

    v3 = this->f4;
    if (!v3) {
        goto L10451a94;
    }
    do {
        if ((unsigned char)v3->f8 < 251) {
            goto L1049396e;
        }
L10451a94:
        return v3;
L1049396e:
        v3 = v3->f4;
    } while (v3);
    goto L10451a94;
}
