// 0x1049c160 MATCH flags=/O2 size=46

int fn_1049c160(int p1, char p2, unsigned char p3)
{
    if ((p3 ^ p2) & 3) {
        if (p2 & 1 || (p3 & 3) == 1) {
            p1 = 0x2000;
        } else {
            p1 |= 0x10;
        }
    }
    return p1;
}
