// 0x1071de94 MATCH flags=/O2 /Gr /Ow size=87
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int f0; };
extern int g_107a049c[];
extern char g_107a0a2c[];
S2 *fn_107033dc(S1 *, int);

int fn_1071de94(S1 *p1, int p2)
{
    S2 *v1;
    S2 *v0;
    int v3;

    if ((v0 = fn_107033dc(p1, p2)) && !((p1->f4 <= 0) || (p1->f4 >= 324))) {
        v1 = p1->f18;
        v3 = !((g_107a049c[p1->f4] & 0x800) || (g_107a0a2c[p1->f4] != 2)) ? v1->f0 : 0;
        return v0 == v1 ? 1 : (((int)v0 != v3) - 1) & 2;
    }
    return 0;
}
