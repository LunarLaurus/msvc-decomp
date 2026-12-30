// 0x1049201f MATCH flags=/O2 size=35
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_104cd7b0;
extern int g_104db468;
extern int g_104db534;
int fn_1049031c(void);

int fn_1049201f(void)
{
    S1 *v3;
    int v1;

    v3 = (S1 *)&g_104db468;
    do {
        ((int (*)(void))v3->f0)();
        if (v1 = g_104cd7b0) {
            v1 = fn_1049031c();
        }
    } while ((int)(v3 = (S1 *)((int)v3 + 4)) < (unsigned int)&g_104db534);
    return v1;
}
