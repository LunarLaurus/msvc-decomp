// 0x10446fd9 MATCH flags=/O2 size=98
struct S1;
struct S1 { short f0; short f2; int f4; short f8; };

int fn_10446fd9(S1 *a, S1 *b)
{
    int v0;
    short v1;
    short v2;
    int v3;
    int v4;
    int v5;
    int v6;

    if (a == b) {
        return 1;
    }
    if (a->f0 == b->f0) {
        if (a->f8 == b->f8) {
            v0 = a->f4;
            if (v0 == b->f4) {
                v1 = a->f2;
                v2 = b->f2;
                v3 = ((unsigned short)v1) & 0xff8f;
                v4 = ((unsigned short)v2) & 0xff8f;
                if (v0) {
                    v5 = v3 & 0xfffc;
                    v6 = v4 & 0xfffc;
                } else {
                    v5 = v3;
                    v6 = v4;
                }
                return ((short)v5) == ((short)v6);
            }
            return 0;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}
