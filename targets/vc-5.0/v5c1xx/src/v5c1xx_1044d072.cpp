// 0x1044d072 OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char unk1e; char f1f; char fn_1044d072(int a); };
int fn_1044877e(S1 *, int);

char S1::fn_1044d072(int a)
{
    char v0;
    char v1;

    if (!a) {
        v0 = this->f1f;
        v1 = v0 & (-2);
        this->f1f = v1;
        return v1;
    }
    return fn_1044877e(this, a);
}
