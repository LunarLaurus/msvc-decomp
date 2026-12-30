// 0x10743b0c OPEN flags=/O2 /Gr /Ow size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S1 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { S1 *f0; };
struct S3 { S3 *f0; };
int fn_107025f1(S3 *, int);

int fn_10743b0c(S1 *a, S2 *b, int c)
{
    S1 *v0;
    S3 *v4;

    v0 = b->f0;
    if (a != v0) {
        do {
            if ((1 & a->f9)) {
                for (v4 = a->f18; v4; v4 = v4->f0) {
                    if (fn_107025f1(v4, c)) {
                        return 1;
                    }
                }
            }
            a = a->f0;
        } while (a != v0);
        return 0;
    }
    return 0;
}
