// 0x10407bb6 OPEN flags=/O2 size=52
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char unk0; char f1; short unk2; S2 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; };
int fn_1042088a(int, int);

S1 *fn_10407bb6(S1 *a)
{
    S2 *v0;
    S3 *v1;

    if (!a) {
        return 0;
    }
    if ((a->f1 & 8)) {
        return a;
    }
    v0 = a->f4;
    if (!v0) {
        fn_1042088a(1, 0x227);
        return a;
    }
    v1 = v0->f4;
    if (v1) {
        if ((v1->f0 & 8)) {
            fn_1042088a(1, 0x226);
        }
    }
    return a;
}
