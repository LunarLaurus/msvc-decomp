// 0x107555b5 MATCH flags=/O2 /Gr /Ow size=21
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; short f10; };
extern short g_107ac360;

void fn_107555b5(S1 *a, S1 *b)
{
    short v0;
    S1 *v2;

    if (a != b) {
        v0 = g_107ac360;
        do {
            a->f10 = v0;
            v2 = a->f0;
            a = v2;
        } while (a != b);
    }
}
