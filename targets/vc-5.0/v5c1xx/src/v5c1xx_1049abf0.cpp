// 0x1049abf0 OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; S4 *f3c; int fn_1049ab78(void); int fn_1049abf0(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; int f44; };
struct S3 { S4 *fn_1049a62a(void); };
struct S4 { int fn_1049a6e4(int, int); };
extern int g_104c65a0;
S3 *fn_1049a5e2(int, int, int);

int S1::fn_1049abf0(S2 *a)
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
        v1 = fn_1049a5e2(0x24, 1, (int)&g_104c65a0);
        if (v1) {
            v2 = v1->fn_1049a62a();
        } else {
            v2 = 0;
        }
        this->f3c = v2;
        v2->fn_1049a6e4((unsigned int)this->f1c >> 2, this->f20);
    }
    this->fn_1049ab78();
    return 1;
}
