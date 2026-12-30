// 0x1063cbcf MATCH flags=/O2 size=67
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *fn_10602e2d(void); };
struct S2 { char f0; };
struct S3 { S4 *f0; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern int g_106518b8;
extern S3 *g_106518c0;
int fn_1060553c(int);
int fn_10625a8c(void);

void fn_1063cbcf(void)
{
    S2 *v0;
    char v1;

    v0 = ((S1 *)&g_106518b8)->fn_10602e2d();
    v1 = v0->f0;
    if (v1 != 0x37) {
        if (v1 != 0x7e) {
            g_106518c0->f0->v2(v0);
            fn_1060553c(0x37);
            return;
        }
        return;
    } else {
        if (fn_10625a8c()) {
            fn_1060553c(0x7e);
        }
        return;
    }
}
