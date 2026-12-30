// 0x10793681 MATCH flags=/O2 /Gr /Ow size=110
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; unsigned int f14_0 : 11; unsigned int f14_11 : 1; unsigned int f14_12 : 20; };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; unsigned int f14_0 : 11; unsigned int f14_11 : 1; unsigned int f14_12 : 20; };
extern S3 *g_10799020;
extern S1 *g_1079bd90;
extern unsigned int g_1079f200;
extern int g_107ac06c;
extern int g_107ac104;
int fn_1070171d(int, int);
int fn_10733501(int, int);
void fn_107936ef(void);

void fn_10793681(void)
{
    S2 *v1;

    g_1079f200 = 0;
    fn_10733501(1, (int)fn_107936ef);
    g_107ac104 = 0;
    if (g_10799020) {
        g_10799020->fc = fn_1070171d(g_10799020->f10, 0);
        g_10799020->f14_11 = 1;
    }
    if (g_107ac06c == 0) {
        if (!g_1079bd90) {
            return;
        }
        (v1 = g_1079bd90->f0)->fc = fn_1070171d(v1->f10, 0);
        v1->f14_11 = 1;
    }
}
