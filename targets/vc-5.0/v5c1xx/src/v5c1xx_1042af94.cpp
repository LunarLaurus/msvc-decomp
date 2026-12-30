// 0x1042af94 MATCH flags=/O2 size=24
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int f18; };
S1 *fn_104233d7(int);

S1 *fn_1042af94(S1 *a)
{
    S1 *v0;

    if (a->f10 > 0) {
        v0 = fn_104233d7(a->f18);
    } else {
        v0 = a;
    }
    return v0;
}
