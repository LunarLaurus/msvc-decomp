// 0x10448681 OPEN flags=/O2 size=145
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S3 *fn_104010e5(int); };
struct S2 { int fn_104065fc(int); };
struct S3 { int f0; int f4; int f8; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S3 *f28; void fn_10448681(S5 *a, int b, int c); };
struct S5 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; S6 *f28; };
struct S6 { int unk0; int f4; };
extern int g_104d21fc[];
extern S3 *g_104dcdd0;
extern int g_104dcdd4;
extern int g_104e4550;

void S4::fn_10448681(S5 *a, int b, int c)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;
    S6 *v3;
    int v4;

    memcpy(this, a, g_104d21fc[((unsigned char)a->f0) & 0x1f]);
    this->f0 &= -0x21;
    if ((a->f0 & 0x1f) == 4) {
        this->f24 = b;
        memcpy((void *)b, (void *)a->f24, 0x48);
        if (c) {
            v1 = ((S1 *)((c << 5) + ((int)((int)&g_104e4550))))->fn_104010e5(0xc);
        } else {
            if ((unsigned int)g_104dcdd4 < 12) {
                ((S2 *)&g_104dcdd0)->fn_104065fc(0xc);
            }
            v0 = g_104dcdd0;
            g_104dcdd0 = (S3 *)((char *)g_104dcdd0 + 0xc);
            g_104dcdd4 -= 0xc;
            v1 = v0;
        }
        if (v1) {
            v1->f0 = c;
            v1->f4 = 0;
            v1->f8 = 0;
            v2 = v1;
        } else {
            v2 = 0;
        }
        this->f28 = v2;
        v3 = a->f28;
        v4 = v3->f4;
        v2->f8 = v4;
        v2->f4 = v4;
    }
}
