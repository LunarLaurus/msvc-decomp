// 0x10494e60 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; S4 *f3c; int fn_10494de8(void); char fn_10494e60(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int f44; };
struct S3 { S4 *fn_104944f3(void); };
struct S4 { int fn_104945a6(int, int); };
extern int g_104e45f0;
S3 *fn_104944ab(int, int, int);

char S1::fn_10494e60(S2 *a)
{
    int v0;
    S3 *v1;
    S4 *v2;

    v0 = this->f20;
    if (v0) {
        if ((unsigned int)v0 < (unsigned int)a->f44) {
            if (a->fc == 5) {
                this->f20 = a->f40 + v0;
            }
        }
        v1 = fn_104944ab(0x20, 1, (int)&g_104e45f0);
        if (v1) {
            v2 = v1->fn_104944f3();
        } else {
            v2 = 0;
        }
        this->f3c = v2;
        v2->fn_104945a6((unsigned int)this->f1c >> 2, this->f20);
    }
    this->fn_10494de8();
    return 1;
}
