// 0x10469030 MATCH flags=/O2 size=111
struct S1;
struct S2;
struct S1 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; int f10; };

char fn_10469030(S1 *a, S1 *b)
{
    char v66;

    if (a == b) {
        v66 = 1;
        goto out;
    }
    if (!(a)) {
        v66 = 0;
out:
        return v66;
    }
    if (b) {
        if (a->f1 == b->f1) {
            if (a->f0 == b->f0) {
                if (a->f0 == 0x3d) {
                    if (a->f10) {
                        if (b->f10) {
                            if ((7 & a->f10->f1) == 4) {
                                if (a->f10->f0 == 6) {
                                    if ((7 & b->f10->f1) == 4) {
                                        if (b->f10->f0 == 6) {
                                            v66 = a->f10->f10 == b->f10->f10;
                                            goto out;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v66 = 0;
}
