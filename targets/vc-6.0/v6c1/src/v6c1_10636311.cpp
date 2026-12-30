// 0x10636311 MATCH flags=/O2 size=44
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_1065d424;

S1 *fn_10636311(int a, S1 *b)
{
    if (!b) {
        return b;
    }
    if (b->f0 == g_1065d424) {
        return 0;
    }
    return (S1 *)((int)b & ((a != b->f1c) - 1));
}
