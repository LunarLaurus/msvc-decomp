// 0x10481056 MATCH flags=/O2 size=81
typedef struct S1 S1;
struct S1 { int fn_104a0876(int, int); };
extern unsigned int g_104c6b48;
extern int g_104cc704;
int fn_1041fc1d(int);
int fn_10480a22(void);
int fn_10480f68(void);

int fn_10481056(void)
{
    int v1;
    int v3;

    v3 = g_104cc704;
    for (v1 = fn_10480f68(); fn_10480a22() != 0; v1 = fn_10480f68()) {
        if (!v1 || ((v3 = ((S1 *)(g_104c6b48 + 4))->fn_104a0876(v1, 0)) != 0)) {
            return v3;
        }
        fn_1041fc1d(8);
    }
    return v3;
}
