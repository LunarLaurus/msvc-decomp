// 0x10645be7 MATCH flags=/O2 size=168
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short f0; short unk2; int unk4; int f8; };
struct S2 { short f0; short unk2; int unk4; int f8; };
struct S3 { short f0; short unk2; int unk4; int f8; };
extern S2 *g_10654168;
extern S3 *g_10654b38;
extern S1 *g_10654c74;
extern int g_1065f5a0;
int fn_1060d1c7(int, int, int);
int fn_10619415(int);
int fn_106195af(void);

void fn_10645be7(void)
{
    S1 *v0;
    Short v1;
    S2 *v2;
    Short v3;
    S3 *v4;
    Short v5;

    fn_10619415((int)&g_1065f5a0);
    v0 = g_10654c74;
    v1.i = 0;
    while (v0 && (v1.i < v0->f0) ? 1 : 0) {
        fn_1060d1c7(4, 0, ((int *)v0->f8)[v1.i++]);
    }
    fn_1060d1c7(7, 0, fn_106195af());
    v2 = g_10654168;
    v3.i = 0;
    while (v2 && (v3.i < v2->f0) ? 1 : 0) {
        fn_1060d1c7(7, 0, ((int *)v2->f8)[v3.i++]);
    }
    v4 = g_10654b38;
    v5.i = 0;
    while (v4 && (v5.i < v4->f0) ? 1 : 0) {
        fn_1060d1c7(5, 0, ((int *)v4->f8)[v5.i++]);
    }
}
