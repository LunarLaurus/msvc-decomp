// 0x104198dd OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_10417430(S2 *, int); char fn_104198dd(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; char f3c; };

char S1::fn_104198dd(S2 *a)
{
    char v0;
    int v1;
    int v2;

    v0 = a->f3c;
    if (!(v0 & (-0x80))) {
        a->f3c = v0 | (-0x80);
        v1 = this->fc;
        v2 = v1 - 1;
        this->fc = v2;
        if (v2) {
            return 0;
        }
        this->fn_10417430(a, 0);
        return 1;
    } else {
        return 0;
    }
}
