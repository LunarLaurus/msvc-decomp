// 0x1074df47 OPEN flags=/O2 /Gr /Ow size=105
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S4 *f28; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; };
int fn_107025f1(S3 *, int);

int fn_1074df47(int a, S1 *b, S2 *c, int d)
{
    S3 *v5;
    S2 *v6;

    v6 = b->f0;
    if (v6 != c) {
        do {
            if ((v6->f9 & 1)) {
                for (v5 = v6->f1c; v5; v5 = v5->f0) {
                    if (fn_107025f1(v5, a)) {
                        if (d) {
                            if (v5->f8 == 6) {
                                if (v5->f28) {
                                    if (v5->f28->f18 != d) {
                                        return 1;
                                    }
                                } else {
                                    return 1;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            return 1;
                        }
                    }
                }
            }
            v6 = v6->f0;
        } while (v6 != c);
        return 0;
    }
    return 0;
}
