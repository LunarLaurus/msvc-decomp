// 0x10468d8f MATCH flags=/O2 size=65
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; char f2; char unk3; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { short f0; };

int fn_10468d8f(S1 *a)
{
    S3 *v86;
    int v54;
    if ((0x18 & a->f2) != 0x18) {
        goto L10468dcd;
    }
    if (!((a->f0 & (-0x71)) != (-0x7e))) {
        v86 = a->f8->f14;
        if (!(((v86->f0 & 0x8f) == 0x83) || ((v86->f0 & 0x8f) == 0x82))) {
            if ((0x8f & v86->f0) != 0x86) {
                goto L10468dcd;
            }
        }
        v54 = 1;
    } else {
L10468dcd:
        v54 = 0;
    }
out:
    return v54;
}
