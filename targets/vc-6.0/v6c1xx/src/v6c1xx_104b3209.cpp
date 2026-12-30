// 0x104b3209 MATCH flags=/O2 size=74
struct S1;
struct S2;
struct S1 { int f0; int unk4; S2 *f8; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int f14; short unk18; char f1a; };
int fn_104b3209(int);
int fn_104b3253(S1 *);

int fn_104b3209(S1 *a)
{
    int v0;
    S2 *v1;
    int v2;

    if (a) {
        if ((a->f8->f0 & 0x1f) != 4) {
            v0 = fn_104b3209(a->f0);
            if (!v0) {
                v1 = a->f8;
                if (!(v1->f1a & 1)) {
                    if (v1->f14) {
                        if (!((char)fn_104b3253(a))) {
                            v2 = a->f0;
                            return v2;
                        }
                        return 0;
                    } else {
                        return 0;
                    }
                } else {
                    v2 = a->f0;
                    return v2;
                }
            } else {
                return v0;
            }
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
