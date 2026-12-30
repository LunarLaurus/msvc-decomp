// 0x10768927 OPEN flags=/O2 /Gr /Ow /Zp1 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; S1 *fc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; int f24; };
int fn_10703742(short);

int fn_10768927(S1 *a)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    S1 *v4;

    v0 = a->f8;
    if (!v0) {
        return 1;
    }
    v1 = v0;
    do {
        if (v1 != a) {
            v2 = a->f24;
            v3 = v1->f24;
            if (v3 < (a->f20 + v2)) {
                if (v2 < (v1->f20 + v3)) {
                    if (fn_10703742(v1->f10)) {
                        return 0;
                    }
                }
            }
        }
        v4 = v1->fc;
        v1 = v4;
    } while (v1);
    return 1;
}
