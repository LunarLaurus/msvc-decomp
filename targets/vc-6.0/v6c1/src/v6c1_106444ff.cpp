// 0x106444ff MATCH flags=/O2 size=35
struct S1;
struct S1 { int fn_1064bb7a(int); };
extern int g_1065d3e0;
extern int g_1065d9d0;
extern int g_1066d9cc;
int fn_1062a137(void);

void fn_106444ff(void)
{
    int v1;

    v1 = (int)&g_1065d3e0;
    do {
        ((S1 *)&g_1066d9cc)->fn_1064bb7a(v1);
        v1 += 4;
    } while ((unsigned int)&g_1065d9d0 >= v1);
    fn_1062a137();
}
