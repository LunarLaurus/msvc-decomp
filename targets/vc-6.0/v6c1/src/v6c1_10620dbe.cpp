// 0x10620dbe OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S3 *fn_10601007(int); };
struct S2 { int fn_1060ae15(int); };
struct S3 { int f0; int f4; int f8; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S3 *f34; void fn_10620dbe(S5 *a, int b); };
struct S5 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S6 *f34; };
struct S6 { int unk0; int f4; };
extern int g_1065dfe4[];
extern S3 *g_10668144;
extern int g_10668148;
extern int g_1066da14;

void S4::fn_10620dbe(S5 *a, int b)
{
    S3 *v0;
    S3 *v1;
    S3 *v2;
    S6 *v3;
    int v4;

    memcpy(this, a, g_1065dfe4[((unsigned char)a->f0) & 0x1f]);
    this->f0 &= -0x21;
    if ((a->f0 & 0x1f) == 4) {
        if (b) {
            v1 = ((S1 *)((b << 5) + ((int)((int)&g_1066da14))))->fn_10601007(0xc);
        } else {
            if ((unsigned int)g_10668148 < 12) {
                ((S2 *)&g_10668144)->fn_1060ae15(0xc);
            }
            v0 = g_10668144;
            g_10668144 = (S3 *)((char *)g_10668144 + 0xc);
            g_10668148 -= 0xc;
            v1 = v0;
        }
        if (v1) {
            v1->f0 = b;
            v1->f4 = 0;
            v1->f8 = 0;
            v2 = v1;
        } else {
            v2 = 0;
        }
        this->f34 = v2;
        v3 = a->f34;
        v4 = v3->f4;
        v2->f8 = v4;
        v2->f4 = v4;
    }
}
