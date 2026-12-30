// 0x10625966 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S4 *f0; char fn_10625966(int); };
struct S2 { virtual void vf0(void); virtual int vf1(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S5 *f10; int fn_106259b4(int); };
struct S4 { int unk0; int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(int, int); };
extern int g_1065dbb3;
extern S2 *g_1065e570;
extern S3 *g_1066eaf0;
int fn_1064244b(int, int);

char S1::fn_10625966(int p1)
{
    int v1;

    if (g_1065e570 != 0) {
        g_1065e570->vf1();
    }
    if (g_1066eaf0->f10->vf2(v1 = this->f0->f4, p1 & 0xff)) {
        g_1066eaf0->fn_106259b4(p1);
        return 1;
    }
    fn_1064244b(0x1d7, (int)&g_1065dbb3);
    return 0;
}
