// 0x10753aa4 MATCH flags=/O2 /Gr /Ow size=72
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int f0; char f4; char unk5; short unk6; int unk8; S2 *fc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1079bc80;
int fn_10752e28(short);
int fn_1075234f(int, int, int, int, int, int);
int fn_107018fc(int, int);

void fn_10753aa4(S1 *a)
{
    int v0;
    int v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    v0 = a->f20;
    v1 = fn_1075234f(fn_10752e28(a->f10), v0, 1, 1, 4, 0);
    v2 = a->f8;
    if (v2) {
        v3 = v2;
        do {
            v3->f4 = 4;
            v3->f0 = v1;
            fn_107018fc(g_1079bc80, v3->f1c);
            v4 = v3->fc;
            v3 = v4;
        } while (v3);
    }
}
