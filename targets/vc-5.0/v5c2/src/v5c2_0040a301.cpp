// 0x0040a301 MATCH flags=/O2 /Gr /Ow size=143
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; int unk4; int unk8; S1 *fc; int unk10; int unk14; int unk18; unsigned int f1c; };
struct S2 { int unk0[15]; short unk3c; unsigned short f3e; };
struct S3 { S3 *f0; unsigned int f4; };
extern int g_0048fa38;
extern int g_0048fa50;
extern int g_0048fa58;
int fn_004013c5(int);
int fn_00401863(int);
int fn_0040189f(int, int);
int fn_00401967(int);
int fn_004019df(int, int);
int fn_00401ae3(int);
S1 *fn_00403cb2(int);

void fn_0040a301(void)
{
    int v0;
    int v1;
    S1 *v3;
    S1 *v5;
    S3 *v10;
    int v13;

    v1 = fn_00401863(6);
    for (v0 = fn_004013c5(g_0048fa58); v0 != -1; v0 = fn_004013c5(0)) {
        v3 = fn_00403cb2(v0);
        fn_00401967(v1);
        for (v5 = v3; v5 != 0; v5 = v5->fc) {
            fn_0040189f(v1, v5->f1c);
        }
        for (v10 = (S3 *)((int *)g_0048fa38)[v3->f0->f3e]; v10 != 0; v10 = v10->f0) {
            if (v13 = *((int *)g_0048fa50 + v10->f4)) {
                fn_004019df(v13, v1);
            }
        }
    }
    fn_00401ae3(v1);
}
