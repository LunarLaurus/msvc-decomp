// 0x1076bbaf MATCH flags=/O2 /Gr /Ow /Zp1 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; int f34; };
struct S2 { int unk0[16]; short unk40; int f42; };
extern int g_107ac150;
extern S2 *g_107ac378;

int fn_1076bbaf(S1 *p1)
{
    int v1;

    p1->f34 = v1 = p1->f34 | 0x600000;
    if (!(!g_107ac378->f42 || !g_107ac150)) {
        p1->f34 = v1 &= -0x11;
    }
    return v1;
}
