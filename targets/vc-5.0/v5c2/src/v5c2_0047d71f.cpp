// 0x0047d71f MATCH flags=/O2 /Gr /Ow /Zp1 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; int f34; };
struct S2 { int unk0[17]; short unk44; unsigned int f46; };
extern int g_004910f0;
extern S2 *g_00495f1c;

int fn_0047d71f(S1 *p1)
{
    int v1;

    p1->f34 = v1 = p1->f34 | 0x300000;
    if (g_00495f1c->f46) {
        if (!g_004910f0) {
            return v1;
        }
        p1->f34 = v1 &= -0x11;
    }
    return v1;
}
