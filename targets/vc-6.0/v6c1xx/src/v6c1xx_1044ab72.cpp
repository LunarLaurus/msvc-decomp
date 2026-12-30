// 0x1044ab72 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_104187fd(int, int); int fn_1044ab72(int a); };
int fn_1044ab91(int);

int S1::fn_1044ab72(int a)
{
    int v0;
    int v1;

    v0 = fn_1044ab91(this->fc);
    if (!a) {
        v1 = v0;
    } else {
        v1 = this->fn_104187fd(a, v0);
    }
    return v1;
}
