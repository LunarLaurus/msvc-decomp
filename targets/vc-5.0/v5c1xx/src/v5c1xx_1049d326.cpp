// 0x1049d326 MATCH flags=/O2 size=109
int fn_1049b926(int, int, int, int);
int fn_1049d302(int);

int fn_1049d326(int p1, int p2, int p3, int p4)
{
    int v0;

    if (p1 & 0x38) {
        if (((v0 = p2 & 0x1fff) != 5) && (v0 != 6)) {
            if (v0 == 1) {
                goto L1049d368;
            }
            if (v0 != 2) {
                if ((v0 == 0x12) || ((v0 == 0x13) || (v0 == 0x14) || (v0 == 0x15))) {
                    goto L1049d368;
                }
                if (v0 != 0x16) {
                    return 0x2000;
                }
            }
        }
L1049d368:
        fn_1049b926(fn_1049d302(p1), p2, p4, p3);
        return p2 | 0x4000;
    }
    return 0x2000;
}
