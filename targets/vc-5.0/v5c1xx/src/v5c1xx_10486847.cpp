// 0x10486847 MATCH flags=/O2 size=118
struct S1;
struct S2;
struct S1 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { char f0; char f1; short unk2; int unk4; int unk8; int unkc; int f10; };

int fn_10486847(S1 *a, S1 *b)
{
    char v0;
    S2 *v1;
    S2 *v2;

    if (a == b) {
        return 1;
    }
    if (a) {
        if (b) {
            if (a->f1 == b->f1) {
                v0 = a->f0;
                if (v0 == b->f0) {
                    if (v0 == 0x3d) {
                        v1 = a->f10;
                        if (v1) {
                            v2 = b->f10;
                            if (v2) {
                                if ((v1->f1 & 7) == 4) {
                                    if (v1->f0 == 6) {
                                        if ((v2->f1 & 7) == 4) {
                                            if (v2->f0 == 6) {
                                                return v1->f10 == v2->f10;
                                            }
                                            return 0;
                                        } else {
                                            return 0;
                                        }
                                    } else {
                                        return 0;
                                    }
                                } else {
                                    return 0;
                                }
                            } else {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
