// 0x10620993 OPEN flags=/O2 size=128
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *fn_10604518(int); };
struct S2 { int f0; int f4; int f8; };
struct S3 { int fn_1060aa9c(int); };
struct S4 { int unk0[12]; S2 *f30; char fn_10620993(S5 *, int); };
struct S5 { unsigned char f0; char unk1; short unk2; int unk4[11]; S6 *f30; };
struct S6 { int unk0; int f4; };
extern S2 *g_106550b0;
extern int g_106550b4;
extern int g_10658fb0;
extern int g_1065f400[];

char S4::fn_10620993(S5 *p1, int p2)
{
    char v0;
    S5 *v1;
    S2 *v3;
    int v6;

    v0 = p1->f0;
    v1 = p1;
    memcpy((void *)this, (void *)v1, *(g_1065f400 + ((int)(p1 = (S5 *)(int)v0) & 0xff)));
    if (v1->f0 != 4) {
        return v0;
    }
    if (!p2) {
        if ((unsigned int)g_106550b4 < 12) {
            ((S3 *)&g_106550b0)->fn_1060aa9c(0xc);
        }
        v3 = g_106550b0;
        g_106550b0 = (S2 *)(0xc + (int)g_106550b0);
        g_106550b4 -= 0xc;
        goto L106209f2;
    }
    v3 = ((S1 *)(p2 * 32 + (int)&g_10658fb0))->fn_10604518(0xc);
L106209f2:
    if (!v3) {
        v3 = 0;
        goto L10620a02;
    }
    v3->f0 = p2;
    v3->f4 = 0;
    v3->f8 = 0;
L10620a02:
    this->f30 = v3;
    v3->f8 = v6 = v1->f30->f4;
    v3->f4 = v6;
    return v0 = (char)(int)v3;
}
