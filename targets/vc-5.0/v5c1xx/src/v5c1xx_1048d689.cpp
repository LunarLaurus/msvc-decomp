// 0x1048d689 MATCH flags=/O2 size=60
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_104cc5e0;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_1048d689(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc5e0;
    if (!v0) {
        v1 = fn_1041d287(0x1f, v0, 3, 2, v0, v0);
        g_104cc5e0 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1041d319(v2, a->f18 & 0xffffff, b);
}
