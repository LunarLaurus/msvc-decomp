// 0x106470b4 MATCH flags=/O2 size=30
typedef struct S1 S1;
struct S1 { int fn_1064d617(int); };
extern int g_10658f68;
extern int g_1065e3e8;
extern int g_1065e9b0;

void fn_106470b4(void)
{
    int v1;

    v1 = (int)&g_1065e3e8;
    do {
        ((S1 *)&g_10658f68)->fn_1064d617(v1);
        v1 += 4;
    } while ((unsigned int)&g_1065e9b0 >= v1);
}
