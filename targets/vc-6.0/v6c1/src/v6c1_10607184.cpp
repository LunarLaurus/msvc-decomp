// 0x10607184 OPEN flags=/O2 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char unk22; char f23; void fn_10607184(int a); };
int fn_1061ceea(S1 *, int);

void S1::fn_10607184(int a)
{
    if (!a) {
        this->f23 &= -2;
        return;
    }
    fn_1061ceea(this, a);
}
