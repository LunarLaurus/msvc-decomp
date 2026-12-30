// 0x00453036 MATCH flags=/O2 /Gr /Ow size=81
struct c2_float_const;
struct c2_float_const { unsigned int mantissa_low; unsigned int mantissa_high; unsigned short exp_sign; unsigned short size_tag; };
void __cdecl fn_00453087 (int *, c2_float_const *);
extern c2_float_const g_0048fb08;
extern c2_float_const g_00491058;
extern c2_float_const g_0048f880;

void fn_00453036(void)
{
    int value;

    value = 0;
    fn_00453087(&value, &g_0048f880);
    value = 1;
    fn_00453087(&value, &g_0048fb08);
    value = 2;
    fn_00453087(&value, &g_00491058);
    return;
}
