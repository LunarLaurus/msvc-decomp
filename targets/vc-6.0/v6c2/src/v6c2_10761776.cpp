// 0x10761776 OPEN flags=/O2 /Gr /Ow size=207
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// MsGetSignedMagic in the debug symbols of a later release of this program.
#include <stdlib.h>
struct MAGIC { int multiplier; int shift; };
extern MAGIC g_1079f090;
extern MAGIC g_107ae0d8[13];

MAGIC *fn_10761776(int d)
{
    unsigned ad;
    unsigned anc;
    unsigned delta;
    unsigned q1;
    unsigned r1;
    unsigned q2;
    unsigned r2;
    unsigned t;
    int p;

    if (d >= 3 && d < sizeof(g_107ae0d8) / sizeof(g_107ae0d8[0]))
        return &g_107ae0d8[d];
    ad = abs(d);
    t = 0x80000000 + ((unsigned)d >> 31);
    anc = t - 1 - t % ad;
    p = 31;
    q1 = 0x80000000 / anc;
    r1 = 0x80000000 - q1 * anc;
    q2 = 0x80000000 / ad;
    r2 = 0x80000000 - q2 * ad;
    do {
        p++;
        q1 = 2 * q1;
        r1 = 2 * r1;
        if (r1 >= anc) {
            q1++;
            r1 -= anc;
        }
        q2 = 2 * q2;
        r2 = 2 * r2;
        if (r2 >= ad) {
            q2++;
            r2 -= ad;
        }
        delta = ad - r2;
    } while (q1 < delta || q1 == delta && r1 == 0);
    g_1079f090.multiplier = q2 + 1;
    if (d < 0)
        g_1079f090.multiplier = -g_1079f090.multiplier;
    g_1079f090.shift = p - 32;
    return &g_1079f090;
}
