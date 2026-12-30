// 0x1045c096 MATCH flags=/O2 size=48
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; S1 *f28; };
extern int g_104bc17c;
extern S1 *g_104d121c;

void fn_1045c096(void)
{
    S1 *v0;
    int v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S1 *v5;

    v0 = g_104d121c;
    if (v0) {
        v1 = g_104bc17c;
        v2 = v0;
        do {
            v3 = v2->f0;
            if (v3 > (-1)) {
                ((int (*)(int))v1)(v3);
                v4 = g_104d121c;
            } else {
                v4 = v2;
            }
            v5 = v4->f28;
            g_104d121c = v5;
            v2 = v5;
        } while (v2);
    }
}
