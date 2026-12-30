// 0x1070596a MATCH flags=/O2 /Gr /Ow size=94
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; S1 *fc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; S1 *f28; };
extern S1 *g_1079bc60;
extern int g_1079bc80;
extern S1 *g_1079bc84;
short fn_107023f9(int, int);

void fn_1070596a(S1 *a)
{
    S1 *v0;
    S1 *v4;
    S1 *v2;

    if (a->f4 == 3) {
        if (a) {
            v0 = g_1079bc60;
            do {
                a->f28 = v0;
                v2 = a->fc;
                a->f4 = 0x10;
                v0 = a;
                a = v2;
            } while (v2);
            g_1079bc60 = v0;
            return;
        }
    } else {
        if (a) {
            do {
                v4 = a->fc;
                fn_107023f9(g_1079bc80, a->f1c);
                a->f4 = 0x10;
                a->f28 = g_1079bc84;
                g_1079bc84 = a;
                a = v4;
            } while (v4);
        }
    }
    return;
}
