// 0x1048d618 MATCH flags=/O2 size=84
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int unk28; short unk2c; char f2e; };
extern int g_104cc5d8;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

void fn_1048d618(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    if (!b) {
        a->f2e &= -0x11;
        return;
    }
    v0 = g_104cc5d8;
    if (!v0) {
        v1 = fn_1041d287(0x1f, v0, 3, 2, v0, v0);
        g_104cc5d8 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    fn_1041d319(v2, a->f18 & 0xffffff, b);
    a->f2e |= 0x10;
}
