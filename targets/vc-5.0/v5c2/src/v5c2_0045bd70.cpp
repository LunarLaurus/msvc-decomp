// 0x0045bd70 MATCH flags=/O2 /Gr /Ow size=29
struct c2_symbol;
c2_symbol *__fastcall fn_0040398b (c2_symbol *, unsigned short, unsigned int, int);

c2_symbol *__fastcall fn_0045bd70(c2_symbol *s, unsigned short type, unsigned int size, int offset)
{
    c2_symbol *pcVar1;

    pcVar1 = fn_0040398b(s, type, size, offset);
    return pcVar1;
}
