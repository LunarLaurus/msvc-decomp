// 0x1045ee50 MATCH flags=/O2 size=81
typedef struct S1 S1;
struct S1 { int fn_10499a12(int, int); };
extern int g_104d1724;
extern int g_104e47b8;
unsigned char fn_1040f19f(int);
char fn_1045c5c8(void);
int fn_1045ed7a(void);

int fn_1045ee50(void)
{
    S1 *v2;
    int v1;
    int v6 = g_104d1724;

    for (v1 = fn_1045ed7a(); fn_1045c5c8() != 0; v1 = fn_1045ed7a()) {
        if (!v1) {
            return v6;
        }
        if ((v6 = (v2 = (S1 *)(4 + g_104e47b8))->fn_10499a12(v1, 0)) != 0) {
            return v6;
        }
        fn_1040f19f(8);
    }
    return v6;
}
