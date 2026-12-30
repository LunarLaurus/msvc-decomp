// 0x10443cc0 OPEN flags=/O2 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *f0; char fn_10443cc0(int); };
struct S2 { virtual void vf0(void); virtual int vf1(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int fn_10443d0f(int); };
struct S4 { int unk0; unsigned int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(int, int); };
extern int g_104d1d67;
extern S2 *g_104d2820;
extern S3 *g_104e62ec;
int fn_10488c94(int, int);

char S1::fn_10443cc0(int p1)
{
    int v0;

    if (g_104d2820) {
        g_104d2820->vf1();
    }
    if (g_104e62ec->f10->vf2(v0 = this->f0->f4, 0xff & p1)) {
        g_104e62ec->fn_10443d0f(p1);
        return 1;
    }
    fn_10488c94(0x1d7, (int)&g_104d1d67);
    return 0;
}
