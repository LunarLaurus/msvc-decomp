// 0x1060d922 MATCH flags=/O2 size=85
typedef struct S1 S1;
struct S1 { short f0; };
extern int g_10650054;
extern char g_10650060[];
extern char g_10650061[];
extern int g_10654da0;
extern int g_10654f30;
int fn_10606857(void);

int fn_1060d922(void)
{
    S1 *v1;
    int v0;
    char v4;
    int v2;
    char v7;

    if (g_10650060[v2 = g_10654da0 * 3 * 8] > g_10650061[v2]) {
        g_10650061[v2] = v4 = g_10650061[v2] + 1;
        v1 = (S1 *)*(int *)((int)&g_10650054 + v2);
        if (v7 = v4 - 1) {
            v0 = v7 & 0xff;
            do {
                v1 = (S1 *)((int)v1 + v1->f0);
                v0--;
            } while (v0 != 0);
        }
        g_10654f30 = (int)v1 + 2;
        return 2 + (int)v1;
    }
    return fn_10606857();
}
