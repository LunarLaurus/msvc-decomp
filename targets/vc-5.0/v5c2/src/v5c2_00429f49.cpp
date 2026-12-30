// 0x00429f49 OPEN flags=/O2 /Gr /Ow /Zp1 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; };
extern int g_0048fb60;
extern int g_00491080;

int fn_00429f49(S1 *a)
{
    char v0;
    int v1;
    int v2;

    if (g_0048fb60) {
        return 2;
    }
    v0 = a->f4;
    if (v0 == 3) {
        v1 = g_00491080;
        v2 = v1 + 3;
        return v2;
    }
    if (v0 != 4) {
        if (v0 != 5) {
            if (v0 != 6) {
                return 6;
            }
            v1 = g_00491080;
            v2 = v1 + 3;
            return v2;
        } else {
            v1 = g_00491080;
            v2 = v1 + 3;
            return v2;
        }
    } else {
        v1 = g_00491080;
        v2 = v1 + 3;
        return v2;
    }
}
