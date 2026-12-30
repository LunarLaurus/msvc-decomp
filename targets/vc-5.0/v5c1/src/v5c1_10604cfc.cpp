// 0x10604cfc OPEN flags=/O2 size=120
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *f0; int f4; int fn_10609883(void); };
struct S2 { S4 *f0; S2 *f4; int f8; int fc; int f10; int f14; };
struct S3 { int unk0; int unk4; S2 *f8; void fn_10604cfc(S4 *, int, int, int, S5 *); };
struct S4 { int unk0; int f4; int f8; int unkc[11]; int f38; };
struct S5 { unsigned int f0; int f4; };
extern int g_106518b8;
extern int g_106518bc;
extern int g_10658fb0;

void S3::fn_10604cfc(S4 *p1, int p2, int p3, int p4, S5 *p5)
{
    S1 *v2;
    S2 *v3;

    if (p2 == 6) {
        p2 = p1->f38;
    }
    v2 = (S1 *)(p2 * 32 + (int)&g_10658fb0);
    v2->f0 = (S2 *)((int)(v3 = v2->f0) + 0x18);
    if ((unsigned int)v2->f0 > v2->f4) {
        v2->fn_10609883();
    }
    if (v3) {
        v3->f4 = this->f8;
        v3->f0 = p1;
        v3->f8 = p5->f0;
        v3->fc = p5->f4;
        v3->f10 = p3;
        v3->f14 = p4;
    } else {
        v3 = 0;
    }
    this->f8 = v3;
    g_106518b8 = p1->f4;
    g_106518bc = p1->f8;
}
