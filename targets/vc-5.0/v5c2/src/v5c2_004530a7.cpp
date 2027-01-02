// 0x004530a7 MATCH flags=/O2 /Gr /Ow size=83
extern int g_0048e300;
extern int g_0048e304;
extern int g_0048e308;
extern char g_0048e30c[];
extern char g_0048e30d[];
extern int g_004980e0;
extern int g_004980ed;

unsigned short fn_004530a7(void)
{
    int v1;
    short v0;

    if ((v0 = g_004980e0) < 344) {
        v1 = (int)&g_004980ed;
        do {
            g_0048e30c[v0 * 16] = *(char *)(v1 - 1);
            v1 += 0x10;
            g_0048e30d[v0 * 16] = *(char *)(v1 - 16);
            *(int *)((int)&g_0048e304 + v0 * 16) = *(int *)(v1 - 25);
            *(int *)((int)&g_0048e308 + v0 * 16) = *(int *)(v1 - 21);
            *(short *)((int)&g_0048e300 + v0 * 16) = *(short *)(v1 - 27);
        } while ((v0 = *(short *)((char *)v1 - 13)) < 344);
        v0 = *(short *)(v1 - 13);
    }
    return v0;
}
