// 0x10757f1c MATCH flags=/O2 /Gr /Ow size=74
struct c2_float_const;
struct c2_float_const { unsigned int mantissa_low; unsigned int mantissa_high; unsigned short exp_sign; unsigned short size_tag; };
void __cdecl fn_10757f66 (int *, c2_float_const *);
extern c2_float_const g_10799450;
extern c2_float_const g_10799400;
extern c2_float_const g_10799440;

void fn_10757f1c(void)
{
    int value;

    value = 0;
    fn_10757f66(&value, &g_10799440);
    value = 1;
    fn_10757f66(&value, &g_10799450);
    value = 2;
    fn_10757f66(&value, &g_10799400);
    return;
}
