// 0x10757f86 MATCH flags=/O2 /Gr /Ow size=83
extern int g_1079bdb8;
extern int g_1079bdbc;
extern int g_1079bdc0;
extern char g_1079bdc4[];
extern char g_1079bdc5[];
extern int g_107a3ab0;
extern int g_107a3abd;

unsigned short fn_10757f86(void)
{
    int v1;
    short v0;

    if ((v0 = g_107a3ab0) < 394) {
        v1 = (int)&g_107a3abd;
        do {
            g_1079bdc4[v0 * 16] = *(char *)(v1 - 1);
            v1 += 0x10;
            g_1079bdc5[v0 * 16] = *(char *)(v1 - 16);
            *(int *)((int)&g_1079bdbc + v0 * 16) = *(int *)(v1 - 25);
            *(int *)((int)&g_1079bdc0 + v0 * 16) = *(int *)(v1 - 21);
            *(short *)((int)&g_1079bdb8 + v0 * 16) = *(short *)(v1 - 27);
        } while ((v0 = *(short *)((char *)v1 - 13)) < 394);
        v0 = *(short *)(v1 - 13);
    }
    return v0;
}
