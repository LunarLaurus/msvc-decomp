// 0x1040ad39 OPEN flags=/O2 size=17
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; short unk2; char unk4; char f5; short unk6; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; char unk1d; char unk1e; char f1f; };
struct S2 { int unk0; S3 *f4; int fn_1048ebc7(void); };
struct S3 { char f0; };
int fn_104918e0(int, S1 *);
S2 *fn_10401000(int);

void fn_1040ad39(S1 *a)
{
    char v0;
    char v1;
    S2 *v2;
    S3 *v3;

    if (!(a->f1f & (-0x80))) {
        return;
    }
    if (a->f0 != 3) {
        fn_104918e0(0x30b, a);
        v0 = a->f1f;
        v1 = v0 & 0x7f;
        a->f1f = v1;
        return;
    }
    if ((a->f1c & 7) != 3) {
        v2 = a->f10;
        v3 = v2->f4;
        if (v3) {
            if ((v3->f0 & 0x77) == 2) {
                a->f10 = fn_10401000(v2->fn_1048ebc7());
                a->f5 &= -6;
                return;
            }
            return;
        } else {
            return;
        }
    } else {
        fn_104918e0(0x30b, a);
        v0 = a->f1f;
        v1 = v0 & 0x7f;
        a->f1f = v1;
        return;
    }
}
