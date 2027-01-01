// 0x107027ef OPEN flags=/O2 /Gr /Ow size=112
// OPEN: ported from the VC5.0 match. DISTANCE order=13 size=32 slots=0 regs_local=0 regs_eval=0 bytes=18.
struct S1;
struct S2;
struct S3;

struct S1 { S2 *f0; int unk4; int unk8; S1 *fc; int unk10; int unk14; int unk18; unsigned int f1c; };

struct S2 { int unk0[15]; short unk3c; unsigned short f3e; };

struct S3 { S3 *f0; unsigned int f4; };

extern int g_107adfdc;
extern int g_10799614;
extern int g_1079d694;
int fn_1070233f(int);
int fn_1070189b(int);
int fn_107018fc(int, int);
int fn_10702a4a(int);
int fn_10702230(int, int);
int fn_1070285f(int);
S1 *fn_10706501(int);

void fn_107027ef(void)
{
    int v0;
    int v1;
    S1 *v3;
    S1 *v5;
    S3 *v10;
    int v13;

    v1 = fn_1070189b(6);
    for (v0 = fn_1070233f(g_1079d694); v0 != -1; v0 = fn_1070233f(0)) {
        v3 = fn_10706501(v0);
        fn_10702a4a(v1);
        for (v5 = v3; v5 != 0; v5 = v5->fc) {
            fn_107018fc(v1, v5->f1c);
        }
        for (v10 = (S3 *)((int *)g_107adfdc)[v3->f0->f3e]; v10 != 0; v10 = v10->f0) {
            if (v13 = *((int *)g_10799614 + v10->f4)) {
                fn_10702230(v13, v1);
            }
        }
    }
    fn_1070285f(v1);
}
