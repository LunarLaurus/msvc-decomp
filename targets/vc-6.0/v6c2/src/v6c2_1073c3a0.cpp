// 0x1073c3a0 OPEN flags=/O2 /Gr /Ow /Zp1 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; };
extern int g_1079f25c;
extern int g_1079f274;
extern S1 *g_1079f278;
int fn_1073c14c(S1 *);

int fn_1073c3a0(void)
{
    int v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    int v4;
    int v5;

    v0 = g_1079f274;
    v1 = g_1079f278;
    if (v0 <= 1) {
        v5 = v0;
    } else {
        g_1079f25c = 0;
        g_1079f278 = 0;
        g_1079f274 = 0;
        if (v1) {
            v2 = v1;
            do {
                v3 = v2->f10;
                v4 = fn_1073c14c(v2);
                v2 = v3;
            } while (v2);
            v5 = v4;
        } else {
            v5 = v0;
        }
        v5 = v5;
    }
    return v5;
}
