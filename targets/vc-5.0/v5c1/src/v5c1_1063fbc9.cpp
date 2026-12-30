// 0x1063fbc9 MATCH flags=/O2 size=47
struct S1;
struct S1 { char f0; char f1; short unk2; int unk4; int f8; int unkc; int unk10; short f14; };
extern char g_1065eef0;

S1 *fn_1063fbc9(S1 *a)
{
    int v0;

    v0 = a->f8;
    a->f0 = 3;
    a->f1 = 0x12;
    a->f14 = 0;
    if (((char)((unsigned int)v0 >> 0x18)) != g_1065eef0) {
        a->f8 = v0 & (-0x1000000);
    }
    return a;
}
