// 0x00483885 MATCH flags=/O2 /Gr /Ow size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned char f4; char unk5; short unk6; int unk8[16]; int f48; };
struct S2 { S2 *f0; unsigned int f4; };
extern S2 *g_0048e2d8;

void fn_00483885(void)
{
    S2 *v0;
    S1 *v3;

    for (v0 = g_0048e2d8; v0 != 0; v0 = v0->f0) {
        for (v3 = (S1 *)((int)v0 + 0xc); (int)v3 < v0->f4; v3 = (S1 *)((int)v3 + 0x50)) {
            if (v3->f4 != 0x10) {
                v3->f48 = 0;
            }
        }
    }
}
