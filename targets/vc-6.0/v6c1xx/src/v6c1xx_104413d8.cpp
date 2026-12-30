// 0x104413d8 MATCH flags=/O2 size=59
struct S1;
struct S1 { char f0; };
extern int g_104d1bc8;
extern int g_104d1bcc;
extern char g_104dcdb9;
int fn_10441413(S1 *);

char fn_104413d8(S1 *a)
{
    int v0;

    if (g_104dcdb9) {
        if (!(a->f0 & 0x20)) {
            v0 = g_104d1bcc;
            if (!(v0 & 0x100000)) {
                if (!(((char)v0) & 0x20)) {
                    if (!(g_104d1bc8 & 0x10000000)) {
                        return fn_10441413(a);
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
}
