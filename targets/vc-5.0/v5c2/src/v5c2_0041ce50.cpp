// 0x0041ce50 MATCH flags=/O2 /Gr /Ow size=94
struct S1;
struct S2;

struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };

struct S2 { int f0; };

extern short g_00494400[];
extern char g_00494638[];
S2 *fn_0040244a(S1 *, int);

int fn_0041ce50(S1 *p1, int p2)
{
    S2 *v1;
    S2 *v0;
    int v3;

    if ((v0 = fn_0040244a(p1, p2)) && !((p1->f4 <= 0) || (p1->f4 >= 283))) {
        v1 = p1->f18;
        v3 = !((g_00494400[p1->f4] & 0x800) || (g_00494638[p1->f4] != 2)) ? v1->f0 : 0;
        return v0 == v1 ? 1 : (((int)v0 != v3) - 1) & 2;
    }
    return 0;
}
