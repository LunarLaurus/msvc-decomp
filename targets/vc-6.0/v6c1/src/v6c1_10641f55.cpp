// 0x10641f55 MATCH flags=/O2 size=180
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; short unk2; int unk4; int f8; };
struct S2 { unsigned short f0; short unk2; int unk4; int f8; };
struct S3 { unsigned short f0; short unk2; int unk4; int f8; };
extern int g_1065e198;
extern S3 *g_106692d0;
extern S1 *g_106692d4;
extern S2 *g_106692d8;
int fn_10624c36(void);
int fn_10633656(int);
int fn_1063e583(int, int, int);

void fn_10641f55(void)
{
    S1 *v0;
    Short v1;
    S2 *v3;
    Short v4;
    S3 *v6;
    Short v7;

    fn_10633656((int)&g_1065e198);
    v0 = g_106692d4;
    v1.i = 0;
    while (v0 && (v1.i < v0->f0) ? 1 : 0) {
        fn_1063e583(4, 0, ((int *)v0->f8)[v1.i++]);
    }
    fn_1063e583(7, 0, fn_10624c36());
    v3 = g_106692d8;
    v4.i = 0;
    while (v3 && (v4.i < v3->f0) ? 1 : 0) {
        fn_1063e583(7, 0, ((int *)v3->f8)[v4.i++]);
    }
    v6 = g_106692d0;
    v7.i = 0;
    while (v6 && (v7.i < v6->f0) ? 1 : 0) {
        fn_1063e583(5, 0, ((int *)v6->f8)[v7.i++]);
    }
}
