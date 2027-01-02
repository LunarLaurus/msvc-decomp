// 0x0048069f MATCH flags=/O2 /Gr /Ow size=62
extern unsigned short g_00494400[];
int fn_0040d95f(int, unsigned short);
int fn_0048069f(int a, unsigned short b)
{
    if ((g_00494400[a] & 1) && (b & 0xfff) >= 4u) {
        return fn_0040d95f(0x1f, b);
    }
    return fn_0040d95f(0x42, 0x8000);
}
