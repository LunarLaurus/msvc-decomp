// 0x1076a954 OPEN flags=/O2 /Gr /Ow size=12
// OPEN: size differs: is 16 bytes, declared 12.
extern int g_107a59f8;
int fn_1076a8ea(int, int);

int fn_1076a954(void)
{
    return fn_1076a8ea((int)&g_107a59f8, 0x414);
}
