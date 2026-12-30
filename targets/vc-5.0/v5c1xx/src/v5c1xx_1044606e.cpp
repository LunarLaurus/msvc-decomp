// 0x1044606e OPEN flags=/O2 size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; unsigned int f8; };
struct S3 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { S4 *fn_1044606e(S5 *, int); };
struct S5 { unsigned char f0; char unk1; short unk2; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int f24; };
extern int g_104cd618[];

S4 *S4::fn_1044606e(S5 *p1, int p2)
{
    S3 *v0;
    S1 *v1;
    S2 *v2;

    memcpy((void *)this, (void *)p1, g_104cd618[p1->f0]);
    if (p1->f0 != 4) {
        if (p1->f0 > 15) {
            if (p1->f0 <= 17) {
                if ((v2 = (S2 *)(this + 8)) != 0) {
                    v2->f0 = p1->f8;
                    v2->f4 = 0;
                    v2->f8 = p1->f10;
                }
                return this;
            }
        }
        v1 = (S1 *)(this + 8);
        if ((S1 *)(8 + this)) {
            v1->f0 = p1->f8;
            v1->f4 = 0;
        }
    } else if ((S3 *)(this + 8)) {
        (v0 = (S3 *)(this + 8))->f0 = p1->f8;
        v0->f4 = 0;
        v0->f1c = p1->f24;
    }
    return this;
}
