// 0x1043bcf8 OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; S4 *f4; int unk8; int fc; int fn_1043bcf8(void); };
struct S2 { int f0; };
struct S3 { int unk0; S5 *f4; };
struct S4 { virtual int vf0(int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(int, S2 *); };
extern S3 *g_104cb000;
extern int g_104cdc30;

int S1::fn_1043bcf8(void)
{
    S2 loc4;

    return !g_104cb000->f4->vf2(this->f0, &loc4) ? 0 : !(this->fc && !this->f4->vf0((int)&g_104cdc30, loc4.f0));
}
