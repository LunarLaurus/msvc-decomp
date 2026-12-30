// 0x10739f40 MATCH flags=/O2 /Gr /Ow size=83
int fn_10713fd5(int, int);
int fn_10701dd3(int, int, int, int, int, int);
int fn_1070440b(int, int);
void fn_107023ea(void);

unsigned int fn_10739f40(int a, int b)
{
    int v1;

    v1 = fn_10701dd3(0xc, 0x1004, fn_10713fd5(a, 0x1004), fn_10713fd5(5, 0x1004), (int)fn_107023ea, b);
    fn_1070440b(v1, fn_10713fd5(5, 0x1004));
    return v1;
}
