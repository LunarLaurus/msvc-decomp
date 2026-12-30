// 0x10408880 OPEN flags=/O2 size=29
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_104323f1(int); void fn_10408880(int a); };
struct S2 { int unk0; int unk4; char f8; };

void S1::fn_10408880(int a)
{
    S2 *v0;
    char v1;

    v0 = this->f4;
    v1 = v0->f8;
    if ((unsigned char)v1 >= 251) {
        if (v1 != (-3)) {
            this->fn_104323f1(a);
        }
    }
}
