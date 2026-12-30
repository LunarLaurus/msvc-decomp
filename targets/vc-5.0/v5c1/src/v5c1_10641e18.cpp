// 0x10641e18 MATCH flags=/O2 size=46
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_1065e42c;

S1 *fn_10641e18(int a, S1 *b)
{
    if (!b) {
        return b;
    }
    if (b->f0 == g_1065e42c) {
        return 0;
    }
    return (S1 *)((int)b & ((a != b->f18) - 1));
}
