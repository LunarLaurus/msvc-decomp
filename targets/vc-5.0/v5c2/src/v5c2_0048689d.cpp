// 0x0048689d MATCH flags=/O2 /Gr /Ow size=38
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int f8; };
struct S2 { S2 *f0; int f4; };
extern S1 *g_00497d70;

void fn_0048689d(int a)
{
    S2 *v4;
    S1 *v0;

    v0 = g_00497d70;
    v4 = v0->f0;
    if (!v4) {
        goto L10783153;
    }
    while (1) {
        if (v4->f4 == a) {
            goto L10783153;
        }
        v4 = v4->f0;
        if (!v4) {
            break;
        }
    }
L10783153:
    v4->f4 = 0;
    v0->f8--;
}
