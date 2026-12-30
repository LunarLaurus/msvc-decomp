// 0x1073c14c OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; short unk34; short f36; };
extern S1 *g_1079f25c;
extern int g_1079f274;
extern S1 *g_1079f278;

void fn_1073c14c(S1 *a)
{
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S1 *v5;
    S1 *v7;

    v2 = g_1079f278;
    g_1079f274 += 1;
    if (!v2) {
        g_1079f25c = a;
        g_1079f278 = a;
        a->f14 = v2;
        a->f10 = v2;
        return;
    }
    v1 = a->f2c;
    while (1) {
        v3 = v2->f2c;
        if ((unsigned int)v1 <= (unsigned int)v3) {
            if (v1 == v3) {
                if ((unsigned short)a->f36 < (unsigned short)v2->f36) {
                    v4 = v2->f14;
                    a->f10 = v2;
                    a->f14 = v4;
                    v5 = v2->f14;
                    if (!v5) {
                        g_1079f278 = a;
                        v2->f14 = a;
                        return;
                    }
                    v5->f10 = a;
                    v2->f14 = a;
                    return;
                }
            }
        } else {
            v4 = v2->f14;
            a->f10 = v2;
            a->f14 = v4;
            v5 = v2->f14;
            if (!v5) {
                g_1079f278 = a;
                v2->f14 = a;
                return;
            }
            v5->f10 = a;
            v2->f14 = a;
            return;
        }
        v2 = v2->f10;
        if (!(v2)) break;
    }
    v7 = g_1079f25c;
    g_1079f25c = a;
    a->f14 = v7;
    v7->f10 = a;
    a->f10 = 0;
}
