// 0x10434311 OPEN flags=/O2 size=284
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct Bits8_0_2 { unsigned char b : 2; unsigned char high : 6; };
struct S1 { S5 *f0; int unk4[12]; int f34; int unk38; int unk3c; int f40; int unk44; int unk48; int unk4c; short f50; short unk52; unsigned char f54; unsigned char f55; unsigned char f56_0 : 6; unsigned char f56_6 : 1; unsigned char f56_7 : 1; unsigned char f57; int fn_10403104(int); void fn_10434311(short, S2 *, char); };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { S6 *f0; S6 *f4; int fn_104046fe(void); S3 *fn_1040e680(int); };
struct S5 { int unk0; int unk4; unsigned int f8_0 : 17; unsigned int f8_17 : 1; unsigned int f8_18 : 14; };
struct S6 { int unk0; int unk4; unsigned char f8; };
extern S4 *g_104d1534;
extern int g_104d1bc4;
extern int g_104d1bc8;
extern unsigned char g_104d20b1;
extern int g_104d2104;
extern int g_104d2148;
extern int g_104dcb98;
extern int g_104dd820;
extern int g_104dd954;
extern unsigned char g_104de28d;
extern int g_104de3d0;
int fn_10488c94(int, int);
void fn_10438b0c(void);
void fn_1046b4aa(void);

void S1::fn_10434311(short p1, S2 *p2, char p3)
{
    S3 *v0;
    int v1;

    this->f50 = p1;
    if (!(g_104d1bc4 & 0x20000) && !g_104d20b1) {
        this->f54 |= 0x10;
    }
    if (g_104d2104 < 0) {
        if (g_104d1534->f4->f8 == 0) {
            if (g_104d1534->f4 != g_104d1534->f0) {
                v1 = g_104d1534->fn_104046fe();
                goto L1046abac;
            }
        }
        if (g_104de3d0 != 0) {
            v1 = g_104de3d0;
            goto L1046abac;
        }
    } else if (p2->f0 != (int)fn_10438b0c) {
        this->f34 = *(int *)((int)&g_104dcb98 + g_104d2104 * 32);
    } else {
        if (!(v0 = g_104d1534->fn_1040e680(1)) || !v0->f20) {
            goto L1043436d;
        }
        v1 = v0->f20;
L1046abac:
        this->f34 = v1;
    }
L1043436d:
    this->f55 |= 4;
    ((Bits8_0_2 *)&this->f54)->b = *(char *)((int)&g_104dd954 + g_104d2148 * 4);
    this->f40 = 0;
    if (g_104d1bc8 & 0x2000000) {
        this->f56_6 = 1;
    }
    if (this->f0) {
        this->f0->f8_17 = 1;
        if (g_104dd820 > 0) {
            if (p3 != 0) {
                if (g_104d1bc8 & 0x40000000) {
                    if (p2->f0 == (int)fn_1046b4aa) {
                        goto L104343bd;
                    }
                }
                fn_10488c94(0xcc, this->fn_10403104(5));
            }
        }
    }
L104343bd:
    this->f57 = (((g_104de28d != 0) & 1) << 5) | (this->f57 & 0xdf);
}
