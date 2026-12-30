// 0x104b3c27 MATCH flags=/O2 size=69
struct S1;
struct S2;
struct S1 { int f0; int unk4; S2 *f8; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; short unk14; unsigned char f16_0 : 1; unsigned char f16_1 : 7; };
int fn_104b3c27(int);
int fn_104b3c6c(S1 *);

int fn_104b3c27(S1 *a)
{
    int v2;
    int v3;
    if ((!a) || (a->f8->f0 == 4)) {
        return 0;
    }
    v3 = fn_104b3c27(a->f0);
    if (!(v3)) {
        if (a->f8->f16_0) {
            goto L104b3c64;
        }
        if (a->f8->f10) {
            v2 = fn_104b3c6c(a);
            if (v2) {
                goto L104b3c68;
            }
L104b3c64:
            return a->f0;
        }
L104b3c68:
        v3 = 0;
    }
    return v3;
}
