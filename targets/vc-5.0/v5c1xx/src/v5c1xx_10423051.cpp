// 0x10423051 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int f8; int fn_10422ee9(int); int fn_1041ba31(int, int); int fn_10423051(int a); };

int S1::fn_10423051(int a)
{
    int v0;
    int v1;

    v0 = this->fn_10422ee9(this->f8);
    if (!a) {
        v1 = v0;
    } else {
        v1 = this->fn_1041ba31(a, v0);
    }
    return v1;
}
