// 0x10796f1a MATCH flags=/O2 /Gr /Ow size=32
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; };
extern int g_107ae410;

int fn_10796f1a(int p1)
{
    int v3;
    S1 *v5;

    if (v3 = g_107ae410) {
        v5 = (S1 *)&g_107ae410;
        do {
            if (v3 != p1) {
                v3 = v5->f8;
                v5 = (S1 *)(8 + (int)v5);
            } else {
                return v5->f4;
            }
        } while (v3 != 0);
    } else {
        v5 = (S1 *)&g_107ae410;
    }
    return v5->f4;
}
