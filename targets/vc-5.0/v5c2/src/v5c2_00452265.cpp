// 0x00452265 MATCH flags=/O2 /Gr /Ow size=77
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; char f4; char unk5; short unk6; int unk8; S2 *fc; int unk10; int unk14; int unk18; int f1c; };
extern int g_0048e2d4;
int fn_00456762(short);
int fn_0044bb97(int, int, int, int, int, int);
int fn_0040189f(int, int);

void fn_00452265(S1 *a)
{
    int v0;
    int v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = a->f20;
    v1 = fn_0044bb97(fn_00456762(a->f10), v0, 1, 1, 4, 0);
    v2 = a->f8;
    if (v2) {
        v3 = v2;
        do {
            v3->f4 = 4;
            v3->f0 = v1;
            fn_0040189f(g_0048e2d4, v3->f1c);
            v4 = v3->fc;
            v3 = v4;
        } while (v3);
    }
}
