// 0x1063f7f8 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S1 *f4; int unk8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; S1 *f2c; };
struct S2 { S1 *fn_1060ac32(int, int); };
extern S1 *g_106518b8;
extern int g_10654170;
extern S1 *g_1065e218;
extern int g_1065e224;
extern S2 *g_1065e4f4;

S1 *fn_1063f7f8(void)
{
    S1 *v2;
    int v0;
    S1 *v3;
    int v4;

    g_106518b8 = v3 = g_1065e4f4->fn_1060ac32(g_10654170, 0);
    if (g_1065e224 >= 0) {
        v3 = g_1065e218;
        if ((v0 = g_1065e224) < 0) {
            return v3;
        }
        v4 = v0 + 1;
        do {
            v4--;
            v3->fc = g_106518b8;
            v3->f4 = v2 = g_106518b8;
            v3 = v3->f2c;
        } while (v4 != 0);
    }
    return v3;
}
