// 0x00428642 MATCH flags=/O2 /Gr /Ow size=24
struct S1;
struct S1 { char f0; };
extern int g_00495ecd;
extern int g_0049475d;

void fn_00428642(void)
{
    S1 *v1 = (S1 *)&g_0049475d;

    for (; 1; v1 += 0x50) {
        *(char *)((char *)(S1 *)(v1 + 0x50) - 80) = v1->f0 & -0x11;
        if ((int)&g_00495ecd <= (unsigned int)(S1 *)(v1 + 0x50)) {
            break;
        }
    }
}
