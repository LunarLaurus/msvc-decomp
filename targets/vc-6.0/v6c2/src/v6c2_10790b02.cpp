// 0x10790b02 MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S1 { S1 *f0; int unk4; unsigned char f8; };

void fn_10790b02(S1 *a)
{
    S1 *v0;

    if (!a) {
        return;
    }
    v0 = a;
    while (1) {
        if (v0->f8 == 0xb) {
            goto L10790b15;
        }
        v0 = v0->f0;
        if (!(v0)) break;
    }
L10790b15:
    ;
}
