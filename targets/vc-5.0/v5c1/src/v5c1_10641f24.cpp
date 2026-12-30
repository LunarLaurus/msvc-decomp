// 0x10641f24 MATCH flags=/O2 size=63
struct S1;
struct S1 { char unk0; char f1; char f2; char unk3; int unk4; S1 *f8; };
extern S1 *g_10654c88;
S1 *fn_106460be(int, S1 *);

S1 *fn_10641f24(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;

    v0 = a->f8;
    if (v0) {
        if (!(v0->f2 & 1)) {
            if (!(v0->f1 & 1)) {
                v1 = g_10654c88;
                if (!v1) {
                    v2 = fn_106460be(0x1b, v0);
                } else {
                    v2 = v1;
                }
                v0->f2 |= 1;
                return v2;
            }
            v3 = fn_106460be(0x24, a);
            return v3;
        } else {
            return a;
        }
    } else {
        v3 = fn_106460be(0x24, a);
        return v3;
    }
}
