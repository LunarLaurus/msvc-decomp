// 0x0043530d MATCH flags=/O2 /Gr /Ow size=43
int fn_0043530d(short p1)
{
    switch (p1 & 0xffff) {
    default:
        return 0;
    case 0xa5:
    case 0xaa:
    case 0xd8:
        return 1;
    }
    return 0;
}
