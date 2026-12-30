// 0x00456fc1 MATCH flags=/O2 /Gr /Ow size=17
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; short f10; };

void fn_00456fc1(S1 *a, S1 *b)
{
    S1 *v1;

    if (a != b) {
        do {
            a->f10 = 0;
            v1 = a->f0;
            a = v1;
        } while (a != b);
    }
}
