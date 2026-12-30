// 0x10774020 MATCH flags=/O2 /Gr /Ow size=47
extern int g_107a049c;
int fn_10713fd5(int, int);

void fn_10774020(int p1, int p2)
{
    if (*(char *)((int)&g_107a049c + p1 * 4) & 1) {
        if ((unsigned int)(p2 & 0xfff) < 4) {
            goto L10774040;
        }
        fn_10713fd5(0x1f, p2);
        return;
    }
L10774040:
    fn_10713fd5(0x42, 0x8000);
}
