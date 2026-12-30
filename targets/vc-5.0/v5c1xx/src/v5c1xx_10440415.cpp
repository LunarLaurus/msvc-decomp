// 0x10440415 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int fn_1041ba31(int, int); int fn_10440415(int a); };
int fn_10440434(int);

int S1::fn_10440415(int a)
{
    int v0;
    int v1;

    v0 = fn_10440434(this->f10);
    if (!a) {
        v1 = v0;
    } else {
        v1 = this->fn_1041ba31(a, v0);
    }
    return v1;
}
