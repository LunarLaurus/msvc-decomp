// 0x0048b6ae MATCH flags=/O2 /Gr /Ow size=32
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; };
extern int g_0049e1d0;

int fn_0048b6ae(int p1)
{
    int v3;
    S1 *v5;

    if (v3 = g_0049e1d0) {
        v5 = (S1 *)&g_0049e1d0;
        do {
            if (v3 != p1) {
                v3 = v5->f8;
                v5 = (S1 *)(8 + (int)v5);
            } else {
                return v5->f4;
            }
        } while (v3 != 0);
    } else {
        v5 = (S1 *)&g_0049e1d0;
    }
    return v5->f4;
}
