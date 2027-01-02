// 0x00403930 MATCH flags=/O2 /Gr /Ow size=91
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; S1 *fc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; S1 *f28; };
extern S1 *g_0048e2b4;
extern int g_0048e2d4;
extern S1 *g_0048e2b8;
short fn_00401b72(int, int);
void fn_00403930(S1 *a)
{
    S1 *v0;
    if (a->f4 == 3) {
        if (a) {
            v0 = g_0048e2b4;
            do {
                a->f28 = v0;
                a->f4 = 0x10;
                v0 = a;
                a = a->fc;
            } while (a);
            g_0048e2b4 = v0;
        }
    } else {
        while (a) {
            fn_00401b72(g_0048e2d4, a->f1c);
            a->f4 = 0x10;
            a->f28 = g_0048e2b8;
            g_0048e2b8 = a;
            a = a->fc;
        }
    }
}
