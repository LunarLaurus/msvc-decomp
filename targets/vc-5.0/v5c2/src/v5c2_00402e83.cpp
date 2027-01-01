// 0x00402e83 OPEN flags=/O2 /Gr /Ow size=73
// OPEN: ported from the VC6.0 match. DISTANCE order=14 size=7 slots=0 regs_local=8 regs_eval=5 bytes=55.
struct BV { unsigned int *f0; int unk4; unsigned int f8_0 : 24; unsigned int f8_24 : 8; };
int fn_00402e83(BV *a, BV *b)
{
    unsigned int *s;
    unsigned int *d;
    unsigned int n;
    if (a->f8_0 != b->f8_0) {
        return 0;
    }
    d = b->f0;
    s = a->f0;
    for (n = (a->f8_0 + 0x1f) >> 5; n; n--) {
        if (*s++ != *d++) {
            return 0;
        }
    }
    return 1;
}
