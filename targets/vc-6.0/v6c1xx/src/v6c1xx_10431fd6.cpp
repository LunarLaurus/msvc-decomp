// 0x10431fd6 OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int unk8; int fc; };
struct S3 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 1; unsigned char f0_6 : 2; S4 *fn_10431fd6(S5 *, int); };
struct S5 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern int g_104d21fc[];

S4 *S4::fn_10431fd6(S5 *p1, int p2)
{
    S3 *v4;
    S1 *v3;
    S2 *v5;

    memcpy((void *)this, p1, g_104d21fc[p1->f0_0]);
    this->f0_5 = 0;
    if (p1->f0_0 != 4) {
        if (p1->f0_0 > 15) {
            goto L1046cdd2;
        }
        do {
            if (v3 = (S1 *)(this + 8)) {
                v3->f0 = p1->f8;
                v3->f4 = 0;
                return this;
            }
            return this;
L1046cdd2:
            ;
        } while (p1->f0_0 > 17);
        if (!(v5 = (S2 *)(8 + this))) {
            return this;
        }
        v5->f0 = p1->f8;
        v5->f4 = 0;
        v5->fc = p1->f14;
    } else if (v4 = (S3 *)(this + 8)) {
        v4->f0 = p1->f8;
        v4->f4 = 0;
        v4->f20 = p1->f28;
    }
    return this;
}
