// 0x10454e91 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int fn_10454edc(int, S3 *); };
struct S2 { int fn_10406c22(void); };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int fn_10454e91(int a); };
extern S1 *g_104e4570;
extern int g_104e4574;

int S3::fn_10454e91(int a)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;

    v0 = g_104e4570;
    g_104e4570 = (S1 *)((char *)g_104e4570 + 0x4c);
    if ((unsigned int)((int)v0 + 0x4c) > (unsigned int)g_104e4574) {
        ((S2 *)&g_104e4570)->fn_10406c22();
    }
    if (v0) {
        v1 = v0->fn_10454edc(a, this);
    } else {
        v1 = 0;
    }
    ((int *)this->f8)[this->f34] = v1;
    v2 = this->f34;
    v3 = v2 + 1;
    this->f34 = v3;
    return v3;
}
