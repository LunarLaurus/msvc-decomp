// 0x1077f493 MATCH flags=/O2 /Gr /Ow size=50
struct S1;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_107ac348;

int fn_1077f493(S1 *a)
{
    int v83;
    if (!(a->f8 != 0x11)) {
        if (a->f20) {
            goto L1077f4aa;
        }
        if (a->f4 != 0x18b) {
            goto L1077f4c2;
        }
    }
L1077f4aa:
    if (!(a->f8 == 0x13)) {
        if (g_107ac348) {
            goto L1077f4bc;
        }
        if (!(a->f8 == 0xf)) {
L1077f4bc:
            return 1;
        }
    }
L1077f4c2:
    v83 = 0;
out:
    return v83;
}
