// 0x1048d4fb MATCH flags=/O2 size=62
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char unk1c; char f1d; };
extern int g_104ccb24;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, S1 *, int);

char fn_1048d4fb(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    char v3;
    char v4;

    v0 = g_104ccb24;
    if (!v0) {
        v1 = fn_1041d287(0x1f, v0, v0, 2, 1, 1);
        g_104ccb24 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    fn_1041d319(v2, a, b);
    v3 = a->f1d;
    v4 = v3 | 0x40;
    a->f1d = v4;
    return v4;
}
