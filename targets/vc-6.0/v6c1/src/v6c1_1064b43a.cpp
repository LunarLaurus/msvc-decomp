// 0x1064b43a OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1064a7a2(int, S3 *); };
struct S2 { int fn_10601026(void); };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int fn_1064b43a(int a); };
extern S1 *g_1066da34;
extern int g_1066da38;

int S3::fn_1064b43a(int a)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;

    v0 = g_1066da34;
    g_1066da34 = (S1 *)((char *)g_1066da34 + 0x4c);
    if ((unsigned int)((int)v0 + 0x4c) > (unsigned int)g_1066da38) {
        ((S2 *)&g_1066da34)->fn_10601026();
    }
    if (v0) {
        v1 = v0->fn_1064a7a2(a, this);
    } else {
        v1 = 0;
    }
    ((int *)this->f8)[this->f34] = v1;
    v2 = this->f34;
    v3 = v2 + 1;
    this->f34 = v3;
    return v3;
}
