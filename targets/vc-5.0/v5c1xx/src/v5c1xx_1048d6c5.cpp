// 0x1048d6c5 MATCH flags=/O2 size=34
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_104cc5e0;
int fn_10418959(int, int);

int fn_1048d6c5(S1 *a)
{
    int v0;

    v0 = g_104cc5e0;
    if (!v0) {
        return v0;
    }
    return fn_10418959(v0, a->f18 & 0xffffff);
}
