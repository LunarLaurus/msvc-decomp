// 0x004315e1 MATCH flags=/O2 /Gr /Ow size=16
int fn_004315e1(int a, int b)
{
    if (b < 0) {
        return (unsigned int)a >> -b;
    }
    return a << b;
}
